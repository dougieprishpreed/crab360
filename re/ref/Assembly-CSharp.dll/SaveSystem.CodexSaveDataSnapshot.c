// RVA 0x7bf460


void SaveSystem_CodexSaveDataSnapshot__OnBeforeSerialize
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *__this_00;
  code *pcVar4;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *pSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bdf087 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Challenge_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Difficulty_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Enemy_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Evolution_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Genetic_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<POI_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Specialization_CodexSaveDataEntry>__);
    cRam0000000184bdf087 = '\x01';
  }
  __this_00 = this->DifficultiesCodexMappings;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                      _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_get_Values__
                     );
  pSVar5 = (System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *)
           System_Linq_Enumerable__ToList<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                      _Method_System_Linq_Enumerable_ToList<Difficulty_CodexSaveDataEntry>__);
  ppSVar1 = &this->_difficulties;
  this->_difficulties = pSVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x7bef30


void SaveSystem_CodexSaveDataSnapshot__OnAfterDeserialize
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *pSVar1;
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *pSVar2;
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar3;
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar4;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *pSVar5
  ;
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *pSVar6;
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *pSVar7;
  code *pcVar8;
  System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *pSVar9;
  Il2CppObject *pIVar10;
  System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *pSVar11;
  System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *pSVar12;
  System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *pSVar13;
  System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *pSVar14;
  System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *pSVar15;
  System_Collections_Generic_List_POI_CodexSaveDataEntry__o *pSVar16;
  int iVar17;
  
  if (cRam0000000184bdf088 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Challenge_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<POI_CodexSaveDataEntry>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Specialization_CodexSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>_get_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<POI_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Specialization_CodexSaveDataEntry>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Challenge_CodexSaveDataEntry>_get_Item__);
    cRam0000000184bdf088 = '\x01';
  }
  pSVar1 = this->DifficultiesCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                 *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_Clear__
              );
    pSVar9 = this->_difficulties;
    iVar17 = 0;
    if (pSVar9 != (System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *)0x0) {
      while (iVar17 < (pSVar9->fields)._size) {
        pSVar9 = this->_difficulties;
        if (((pSVar9 == (System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *)0x0) ||
            (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar9,iVar17,
                                  _Method_System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>_get_Item__
                                 ), pIVar10 == (Il2CppObject *)0x0)) ||
           (pSVar1 = this->DifficultiesCodexMappings,
           pSVar1 == (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                      *)0x0)) goto code_r0x0001807bf454;
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   *(int32_t *)&pIVar10[1].klass,pIVar10,
                   _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                  );
        pSVar9 = this->_difficulties;
        iVar17 = iVar17 + 1;
        if (pSVar9 == (System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *)0x0)
        goto code_r0x0001807bf454;
      }
      pSVar2 = this->ChallengesCodexMappings;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                   _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_Clear__
                  );
        pSVar11 = this->_challenges;
        iVar17 = 0;
        if (pSVar11 != (System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *)0x0)
        goto code_r0x0001807bf154;
      }
    }
  }
  goto code_r0x0001807bf454;
code_r0x0001807bf154:
  if ((pSVar11->fields)._size <= iVar17) {
    pSVar3 = this->EnemyCodexMappings;
    if (pSVar3 != (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                 _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_Clear__
                );
      pSVar12 = this->_enemies;
      iVar17 = 0;
      if (pSVar12 != (System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *)0x0)
      goto code_r0x0001807bf1d8;
    }
    goto code_r0x0001807bf454;
  }
  pSVar11 = this->_challenges;
  if (((pSVar11 == (System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *)0x0) ||
      (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar11,iVar17,
                            _Method_System_Collections_Generic_List<Challenge_CodexSaveDataEntry>_get_Item__
                           ), pIVar10 == (Il2CppObject *)0x0)) ||
     (pSVar2 = this->ChallengesCodexMappings,
     pSVar2 == (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *)
               0x0)) goto code_r0x0001807bf454;
  System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
             *(int32_t *)&pIVar10[1].klass,pIVar10,
             _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
            );
  pSVar11 = this->_challenges;
  iVar17 = iVar17 + 1;
  if (pSVar11 == (System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *)0x0)
  goto code_r0x0001807bf454;
  goto code_r0x0001807bf154;
code_r0x0001807bf1d8:
  if ((pSVar12->fields)._size <= iVar17) {
    pSVar4 = this->GeneticsCodexMappings;
    if (pSVar4 != (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
                  0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                 _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_Clear__
                );
      pSVar13 = this->_genetics;
      iVar17 = 0;
      if (pSVar13 != (System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *)0x0)
      goto code_r0x0001807bf260;
    }
    goto code_r0x0001807bf454;
  }
  pSVar12 = this->_enemies;
  if (((pSVar12 == (System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *)0x0) ||
      (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar12,iVar17,
                            _Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_get_Item__
                           ), pIVar10 == (Il2CppObject *)0x0)) ||
     (pSVar3 = this->EnemyCodexMappings,
     pSVar3 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *
               )0x0)) goto code_r0x0001807bf454;
  System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
             *(int32_t *)&pIVar10[1].klass,pIVar10,
             _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
            );
  pSVar12 = this->_enemies;
  iVar17 = iVar17 + 1;
  if (pSVar12 == (System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *)0x0)
  goto code_r0x0001807bf454;
  goto code_r0x0001807bf1d8;
code_r0x0001807bf260:
  if ((pSVar13->fields)._size <= iVar17) {
    pSVar5 = this->EvolutionsCodexMappings;
    if (pSVar5 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_Clear__
                );
      pSVar14 = this->_evolutions;
      iVar17 = 0;
      if (pSVar14 != (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0)
      goto code_r0x0001807bf2e4;
    }
    goto code_r0x0001807bf454;
  }
  pSVar13 = this->_genetics;
  if (((pSVar13 == (System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *)0x0) ||
      (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar13,iVar17,
                            _Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_get_Item__
                           ), pIVar10 == (Il2CppObject *)0x0)) ||
     (pSVar4 = this->GeneticsCodexMappings,
     pSVar4 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0)
     ) goto code_r0x0001807bf454;
  System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
             *(int32_t *)&pIVar10[1].klass,pIVar10,
             _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
            );
  pSVar13 = this->_genetics;
  iVar17 = iVar17 + 1;
  if (pSVar13 == (System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *)0x0)
  goto code_r0x0001807bf454;
  goto code_r0x0001807bf260;
code_r0x0001807bf2e4:
  if ((pSVar14->fields)._size <= iVar17) {
    pSVar6 = this->SpecialisationsCodexMappings;
    if (pSVar6 != (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
                 _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_Clear__
                );
      pSVar15 = this->_specialisations;
      iVar17 = 0;
      if (pSVar15 != (System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *)0x0)
      goto code_r0x0001807bf370;
    }
    goto code_r0x0001807bf454;
  }
  pSVar14 = this->_evolutions;
  if (((pSVar14 == (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0) ||
      (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar14,iVar17,
                            _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__
                           ), pIVar10 == (Il2CppObject *)0x0)) ||
     (pSVar5 = this->EvolutionsCodexMappings,
     pSVar5 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
                *)0x0)) goto code_r0x0001807bf454;
  System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
             *(int32_t *)&pIVar10[1].klass,pIVar10,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
            );
  pSVar14 = this->_evolutions;
  iVar17 = iVar17 + 1;
  if (pSVar14 == (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0)
  goto code_r0x0001807bf454;
  goto code_r0x0001807bf2e4;
code_r0x0001807bf370:
  if ((pSVar15->fields)._size <= iVar17) {
    pSVar7 = this->PoiCodexMappings;
    if (pSVar7 != (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                 _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_Clear__
                );
      pSVar16 = this->_pois;
      iVar17 = 0;
      if (pSVar16 != (System_Collections_Generic_List_POI_CodexSaveDataEntry__o *)0x0)
      goto code_r0x0001807bf3f5;
    }
    goto code_r0x0001807bf454;
  }
  pSVar15 = this->_specialisations;
  if (((pSVar15 == (System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *)0x0) ||
      (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar15,iVar17,
                            _Method_System_Collections_Generic_List<Specialization_CodexSaveDataEntry>_get_Item__
                           ), pIVar10 == (Il2CppObject *)0x0)) ||
     (pSVar6 = this->SpecialisationsCodexMappings,
     pSVar6 == (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
                *)0x0)) goto code_r0x0001807bf454;
  System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
             *(int32_t *)&pIVar10[1].klass,pIVar10,
             _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
            );
  pSVar15 = this->_specialisations;
  iVar17 = iVar17 + 1;
  if (pSVar15 == (System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *)0x0)
  goto code_r0x0001807bf454;
  goto code_r0x0001807bf370;
  while( true ) {
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
               *(int32_t *)&pIVar10[1].klass,pIVar10,
               _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
              );
    pSVar16 = this->_pois;
    iVar17 = iVar17 + 1;
    if (pSVar16 == (System_Collections_Generic_List_POI_CodexSaveDataEntry__o *)0x0) break;
code_r0x0001807bf3f5:
    if ((pSVar16->fields)._size <= iVar17) {
      return;
    }
    pSVar16 = this->_pois;
    if (((pSVar16 == (System_Collections_Generic_List_POI_CodexSaveDataEntry__o *)0x0) ||
        (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar16,iVar17,
                              _Method_System_Collections_Generic_List<POI_CodexSaveDataEntry>_get_Item__
                             ), pIVar10 == (Il2CppObject *)0x0)) ||
       (pSVar7 = this->PoiCodexMappings,
       pSVar7 == (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                  *)0x0)) break;
  }
code_r0x0001807bf454:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bb760


SaveSystem_CodexSaveDataSnapshot_o *
SaveSystem_CodexSaveDataSnapshot__Clone
          (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_JsonSerializerSettings_o *__this_00;
  System_String_o *value;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar2;
  
  __this_00 = (Newtonsoft_Json_JsonSerializerSettings_o *)
              func_0x00018044fd60(Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
  Newtonsoft_Json_JsonSerializerSettings___ctor(__this_00);
  if (__this_00 != (Newtonsoft_Json_JsonSerializerSettings_o *)0x0) {
    Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling
              (__this_00,2);
    (*(__this->klass->vtable)._6_OnBeforeSerialize.methodPtr)(__this);
    value = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this);
    pSVar2 = (SaveSystem_CodexSaveDataSnapshot_o *)
             Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (value,__this_00,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<CodexSaveDataSnapshot>__
                       );
    if (pSVar2 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
      (*((Il2CppClass *)pSVar2->klass)->vtable[7].methodPtr)
                (pSVar2,((Il2CppClass *)pSVar2->klass)->vtable[7].method);
      (pSVar2->fields).super._IsDirty_k__BackingField =
           this->super._IsDirty_k__BackingField;
      return pSVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (SaveSystem_CodexSaveDataSnapshot_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x7bd5a0


void SaveSystem_CodexSaveDataSnapshot__MarkAffinityPointChosen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t affinity,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar3;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int32_t aiStackX_20 [2];
  
  bVar2 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if ((!bVar2) && (affinity != 0)) {
    bVar2 = World_Evolutions_Affinities_EAffinityExt__IsPrimaryAffinity(affinity);
    if (bVar2) {
      iVar5 = this->AffinityPoints.fields.PredatorAffinityPoints;
      iVar6 = this->AffinityPoints.fields.PreyAffinityPoints;
      iVar7 = this->AffinityPoints.fields.TricksterAffinityPoints;
      iVar8 = this->AffinityPoints.fields.ImposingAffinityPoints;
      iVar9 = this->AffinityPoints.fields.GregariousAffinityPoints;
      if (affinity == 1) {
        iVar5 = iVar5 + 1;
      }
      else if (affinity == 2) {
        iVar6 = iVar6 + 1;
      }
      else if (affinity == 3) {
        iVar7 = iVar7 + 1;
      }
      else if (affinity == 4) {
        iVar8 = iVar8 + 1;
      }
      else {
        if (affinity != 5) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          handle.fields.value =
               (System_RuntimeTypeHandle_Fields)
               func_0x00018044faf0(&World_Evolutions_Affinities_EAffinity_var);
          func_0x0001800021b0(_DAT_184bf8bd0);
          arg1 = System_Type__GetTypeFromHandle(handle);
          aiStackX_20[0] = affinity;
          uVar3 = func_0x00018044faf0(&World_Evolutions_Affinities_EAffinity_TypeInfo);
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_20);
          pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
          pSVar4 = System_String__Format
                             (pSVar4,(Il2CppObject *)arg0,(Il2CppObject *)arg1,arg2);
          uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
          __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
          System_NotSupportedException___ctor(__this_00,pSVar4);
          uVar3 = func_0x00018044faf0(&
                                      Method_SaveSystem_CodexSaveDataSnapshot_MarkAffinityPointChosen__
                                     );
          FUN_18044fd80(__this_00,uVar3);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar9 = iVar9 + 1;
      }
      this->AffinityPoints.fields.PredatorAffinityPoints = iVar5;
      this->AffinityPoints.fields.PreyAffinityPoints = iVar6;
      this->AffinityPoints.fields.TricksterAffinityPoints = iVar7;
      this->AffinityPoints.fields.ImposingAffinityPoints = iVar8;
      this->AffinityPoints.fields.GregariousAffinityPoints = iVar9;
    }
  }
  return;
}


// RVA 0x7bd760


void SaveSystem_CodexSaveDataSnapshot__MarkChallengeChosen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t challenge,MethodInfo *method)

{
  int *piVar1;
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  if (cRam0000000184bdf08c == '\0') {
    il2cpp_init_metadata(&SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                 );
    cRam0000000184bdf08c = '\x01';
  }
  pSVar2 = this->ChallengesCodexMappings;
  if (pSVar2 == (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *
                )0x0) goto code_r0x0001807bd841;
  bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,challenge,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar4) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto code_r0x0001807bd841;
    *(int32_t *)&(__this_00->fields).m_Current = challenge;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar2 = this->ChallengesCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807bd841;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,challenge,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    piVar1 = (int *)((longlong)&(pUStackX_8->fields).m_Current + 4);
    *piVar1 = *piVar1 + 1;
    return;
  }
code_r0x0001807bd841:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bc6d0


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t challenge,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf08c == '\0') {
    il2cpp_init_metadata(&SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                 );
    cRam0000000184bdf08c = '\x01';
  }
  __this_00 = this->ChallengesCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,challenge,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return *(uint32_t *)((longlong)&pIStackX_8[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bc870


void SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithChallenge
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t challenge,
               uint32_t *numTimesWonByKilling,uint32_t *numTimesWonBySurviving,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if (cRam0000000184bdf08c == '\0') {
    il2cpp_init_metadata(&SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                 );
    cRam0000000184bdf08c = '\x01';
  }
  __this_00 = this->ChallengesCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,challenge,
                       apIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      *numTimesWonByKilling = 0;
      *numTimesWonBySurviving = 0;
      return;
    }
    if (apIStackX_8[0] != (Il2CppObject *)0x0) {
      *numTimesWonByKilling = *(uint32_t *)&apIStackX_8[0][1].monitor;
      *numTimesWonBySurviving = *(uint32_t *)((longlong)&apIStackX_8[0][1].monitor + 4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7be650


void SaveSystem_CodexSaveDataSnapshot__MarkWonWithChallenge
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t challenge,int32_t winReason,
               MethodInfo *method)

{
  int *piVar1;
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t iStack_18;
  int32_t iStack_14;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStack_10;
  
  pUStack_10 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar4) {
    if ((bool)cRam0000000184bdf08c == bVar4) {
      il2cpp_init_metadata(&SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                   );
      cRam0000000184bdf08c = '\x01';
    }
    pSVar2 = this->ChallengesCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807be834;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,challenge,
                       (Il2CppObject **)&pUStack_10,
                       _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_00);
      if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be834;
      *(int32_t *)&(__this_00->fields).m_Current = challenge;
      pUStack_10 = __this_00;
      func_0x00018044ee10(&pUStack_10,__this_00);
      pSVar2 = this->ChallengesCodexMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o
                     *)0x0) goto code_r0x0001807be834;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,challenge,
                 (Il2CppObject *)pUStack_10,
                 _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                );
    }
    if (winReason == 2) {
      if (pUStack_10 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
code_r0x0001807be834:
        /*NullRef*/ THROW();
        return;
      }
      *(int *)&pUStack_10[1].klass = *(int *)&pUStack_10[1].klass + 1;
    }
    else if (winReason == 3) {
      if (pUStack_10 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be834;
      piVar1 = (int *)((longlong)&pUStack_10[1].klass + 4);
      *piVar1 = *piVar1 + 1;
    }
    else {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      iStack_18 = challenge;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Challenges_EChallenge_TypeInfo,&iStack_18);
      iStack_14 = winReason;
      arg2 = (Il2CppObject *)func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_14);
      message = System_String__Format
                          (_Str___0___Tried_to_MarkWonWithChallenge__1___with_invalid_reason,
                           (Il2CppObject *)arg0,arg1,arg2);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
  }
  return;
}


// RVA 0x7c0110


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t challenge,
               bool shouldCreateIfNotExists,SaveSystem_Challenge_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Challenge_CodexSaveDataEntry_o *__this_00;
  
  if (cRam0000000184bdf08c == '\0') {
    il2cpp_init_metadata(&SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                 );
    cRam0000000184bdf08c = '\x01';
  }
  pSVar1 = this->ChallengesCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *
                )0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,challenge,
                       (Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Challenge_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Challenge_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    if (__this_00 != (SaveSystem_Challenge_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).Challenge = challenge;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->ChallengesCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,challenge,
                   (Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7bd850


void SaveSystem_CodexSaveDataSnapshot__MarkDifficultyChosen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t difficulty,MethodInfo *method)

{
  int *piVar1;
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  if (cRam0000000184bdf08e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf08e = '\x01';
  }
  pSVar2 = this->DifficultiesCodexMappings;
  if (pSVar2 == (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                 *)0x0) goto code_r0x0001807bd931;
  bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,difficulty,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar4) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto code_r0x0001807bd931;
    *(int32_t *)&(__this_00->fields).m_Current = difficulty;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar2 = this->DifficultiesCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807bd931;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,difficulty,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    piVar1 = (int *)((longlong)&(pUStackX_8->fields).m_Current + 4);
    *piVar1 = *piVar1 + 1;
    return;
  }
code_r0x0001807bd931:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bc480


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t difficulty,MethodInfo *method
                   )

{
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf08e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf08e = '\x01';
  }
  __this_00 = this->DifficultiesCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,difficulty
                       ,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return *(uint32_t *)((longlong)&pIStackX_8[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bc920


void SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithDifficulty
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t difficulty,
               uint32_t *numTimesWonByKilling,uint32_t *numTimesWonBySurviving,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if (cRam0000000184bdf08e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf08e = '\x01';
  }
  __this_00 = this->DifficultiesCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,difficulty
                       ,apIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      *numTimesWonByKilling = 0;
      *numTimesWonBySurviving = 0;
      return;
    }
    if (apIStackX_8[0] != (Il2CppObject *)0x0) {
      *numTimesWonByKilling = *(uint32_t *)&apIStackX_8[0][1].monitor;
      *numTimesWonBySurviving = *(uint32_t *)((longlong)&apIStackX_8[0][1].monitor + 4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7be840


void SaveSystem_CodexSaveDataSnapshot__MarkWonWithDifficulty
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t difficulty,int32_t winReason,
               MethodInfo *method)

{
  int *piVar1;
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t iStack_18;
  int32_t iStack_14;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStack_10;
  
  pUStack_10 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar4) {
    if ((bool)cRam0000000184bdf08e == bVar4) {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
      cRam0000000184bdf08e = '\x01';
    }
    pSVar2 = this->DifficultiesCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807bea24;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,difficulty,
                       (Il2CppObject **)&pUStack_10,
                       _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_00);
      if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807bea24;
      *(int32_t *)&(__this_00->fields).m_Current = difficulty;
      pUStack_10 = __this_00;
      func_0x00018044ee10(&pUStack_10,__this_00);
      pSVar2 = this->DifficultiesCodexMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                     *)0x0) goto code_r0x0001807bea24;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,difficulty,
                 (Il2CppObject *)pUStack_10,
                 _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                );
    }
    if (winReason == 2) {
      if (pUStack_10 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
code_r0x0001807bea24:
        /*NullRef*/ THROW();
        return;
      }
      *(int *)&pUStack_10[1].klass = *(int *)&pUStack_10[1].klass + 1;
    }
    else if (winReason == 3) {
      if (pUStack_10 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807bea24;
      piVar1 = (int *)((longlong)&pUStack_10[1].klass + 4);
      *piVar1 = *piVar1 + 1;
    }
    else {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      iStack_18 = difficulty;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Difficulties_EDifficulty_TypeInfo,&iStack_18);
      iStack_14 = winReason;
      arg2 = (Il2CppObject *)func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_14);
      message = System_String__Format
                          (_Str___0___Tried_to_MarkWonWithDifficulty__1___with_invalid_reaso,
                           (Il2CppObject *)arg0,arg1,arg2);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
  }
  return;
}


// RVA 0x7c02c0


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t difficulty,
               bool shouldCreateIfNotExists,SaveSystem_Difficulty_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Difficulty_CodexSaveDataEntry_o *__this_00;
  
  if (cRam0000000184bdf08e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf08e = '\x01';
  }
  pSVar1 = this->DifficultiesCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,difficulty,
                       (Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Difficulty_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Difficulty_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    if (__this_00 != (SaveSystem_Difficulty_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).Difficulty = difficulty;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->DifficultiesCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,difficulty,
                   (Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7c0810


int32_t SaveSystem_CodexSaveDataSnapshot__get_NumTimesSurvivedABoss
                  (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_ActiveSplineHash;
}


// RVA 0x5f55b0


int32_t SaveSystem_CodexSaveDataSnapshot__get_NumTimesKilledABoss
                  (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_ActiveSpriteShapeHash;
}


// RVA 0x7be1e0


void SaveSystem_CodexSaveDataSnapshot__MarkKilledARegularBossEncounter
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numTimesKilledABoss;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7be640


void SaveSystem_CodexSaveDataSnapshot__MarkSurvivedARegularBossEncounter
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numTimesSurvivedABoss;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7bccc0


bool SaveSystem_CodexSaveDataSnapshot__HasAtLeastOneEnemyAsNewContent
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *pSVar1;
  System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  int index;
  
  if (cRam0000000184bdf08f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata();
    cRam0000000184bdf08f = '\x01';
  }
  index = 0;
  pSVar1 = this->_evolutions;
  while (pSVar1 != (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    __this_00 = this->_enemies;
    if ((__this_00 == (System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_get_Item__
                           ), pIVar4 == (Il2CppObject *)0x0)) break;
    if ((*(char *)((longlong)&pIVar4[1].klass + 4) == '\0') &&
       ((*(char *)((longlong)&pIVar4[1].klass + 5) != '\0' ||
        (*(char *)((longlong)&pIVar4[1].klass + 6) != '\0')))) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_evolutions;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bceb0


bool SaveSystem_CodexSaveDataSnapshot__HasSeenEnemyInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  __this_00 = this->EnemyCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,archetype,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_8[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bddf0


void SaveSystem_CodexSaveDataSnapshot__MarkHasSeenEnemyInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  SaveSystem_SaveManager_o *__this_01;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  pSVar1 = this->EnemyCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                 *)0x0) goto code_r0x0001807bdeee;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto code_r0x0001807bdeee;
    *(int32_t *)&(__this_00->fields).m_Current = archetype;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807bdeee;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    if (*(char *)((longlong)&(pUStackX_8->fields).m_Current + 4) == '\0') {
      *(undefined1 *)((longlong)&(pUStackX_8->fields).m_Current + 4) = 1;
      __this_01 = SaveSystem_SaveManager__get_Instance();
      if (__this_01 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807bdeee;
      SaveSystem_SaveManager__SaveIfNotInGameplay(__this_01);
    }
    return;
  }
code_r0x0001807bdeee:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bd940


void SaveSystem_CodexSaveDataSnapshot__MarkEnemySeen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,int32_t shinyState,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  longlong *plVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  pSVar1 = this->EnemyCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                 *)0x0) goto code_r0x0001807bdb58;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto code_r0x0001807bdb58;
    *(int32_t *)&(__this_00->fields).m_Current = archetype;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807bdb58;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
              );
  }
  if (shinyState == 0) {
    if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      if (*(char *)((longlong)&(pUStackX_8->fields).m_Current + 5) != '\0') {
        return;
      }
      *(undefined1 *)((longlong)&(pUStackX_8->fields).m_Current + 5) = 1;
code_r0x0001807bdb2e:
      this->super._IsDirty_k__BackingField = true;
      return;
    }
  }
  else if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    if (*(char *)((longlong)&(pUStackX_8->fields).m_Current + 6) != '\0') {
      return;
    }
    bVar3 = UnityEngine_Application__get_isPlaying();
    if ((bVar3) &&
       (bVar3 = RuntimeDataManager__get_IsInExplorationModeRun(), bVar3)) {
      return;
    }
    if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      *(undefined1 *)((longlong)&(pUStackX_8->fields).m_Current + 6) = 1;
      plVar4 = (longlong *)
               Singleton_get_Instance(
                            _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                            );
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x1f8))(plVar4,0x390,1,0,*(undefined8 *)(*plVar4 + 0x200));
        plVar4 = (longlong *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              );
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x1f8))(plVar4,0x391,1,0,*(undefined8 *)(*plVar4 + 0x200));
          goto code_r0x0001807bdb2e;
        }
      }
    }
  }
code_r0x0001807bdb58:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bcf50


bool SaveSystem_CodexSaveDataSnapshot__HasSeenEnemy
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,
               System_Nullable_EEnemyShinyState__o shinyState,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_8;
  int iStackX_1c;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  __this_00 = this->EnemyCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,archetype,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return false;
    }
    if (shinyState.fields.hasValue == false) {
      if (pIStackX_8 != (Il2CppObject *)0x0) {
        if (*(char *)((longlong)&pIStackX_8[1].klass + 5) != '\0') {
          return true;
        }
LAB_1807bd036:
        return (bool)*(undefined1 *)((longlong)&pIStackX_8[1].klass + 6);
      }
    }
    else {
      iStackX_1c = shinyState.fields.value;
      if ((shinyState.fields.hasValue & iStackX_1c == 0) == 0) {
        if (pIStackX_8 != (Il2CppObject *)0x0) goto LAB_1807bd036;
      }
      else if (pIStackX_8 != (Il2CppObject *)0x0) {
        return (bool)*(undefined1 *)((longlong)&pIStackX_8[1].klass + 5);
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7be310


void SaveSystem_CodexSaveDataSnapshot__MarkKilledEnemy
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,int32_t shinyState,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  undefined1 *puVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *apUStack_18 [2];
  
  apUStack_18[0] = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar4) {
    SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
    if (DAT_184bdf096 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
      DAT_184bdf096 = '\x01';
    }
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807be428;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                       (Il2CppObject **)apUStack_18,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_00);
      if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be428;
      *(int32_t *)&(__this_00->fields).m_Current = archetype;
      apUStack_18[0] = __this_00;
      func_0x00018044ee10(apUStack_18,__this_00);
      pSVar1 = this->EnemyCodexMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                     *)0x0) goto code_r0x0001807be428;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                 (Il2CppObject *)apUStack_18[0],
                 _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                );
    }
    if (shinyState == 0) {
      if (apUStack_18[0] == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be428;
      *(int *)&apUStack_18[0][1].klass = *(int *)&apUStack_18[0][1].klass + 1;
    }
    else {
      if (apUStack_18[0] == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
code_r0x0001807be428:
        /*NullRef*/ THROW();
        return;
      }
      puVar3 = (undefined1 *)((longlong)&apUStack_18[0][1].klass + 4);
      *(int *)puVar3 = *(int *)puVar3 + 1;
    }
  }
  return;
}


// RVA 0x7bc1f0


uint32_t SaveSystem_CodexSaveDataSnapshot__GetKilledEnemyCount
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,
                   System_Nullable_EEnemyShinyState__o checkShinyState,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint32_t uVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  System_Nullable_EEnemyShinyState__Fields SStackX_18;
  
  SStackX_18 = checkShinyState.fields;
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  pSVar1 = this->EnemyCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                 *)0x0) goto LAB_1807bc367;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto LAB_1807bc367;
    *(int32_t *)&(__this_00->fields).m_Current = archetype;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto LAB_1807bc367;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
              );
  }
  if (SStackX_18.hasValue == false) {
    if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      return *(int *)&pUStackX_8[1].klass + *(int *)((longlong)&pUStackX_8[1].klass + 4);
    }
  }
  else {
    uVar4 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_18,
                       _Method_System_Nullable<EEnemyShinyState>_get_Value__);
    if (uVar4 == 0) {
      if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
        return *(uint32_t *)&pUStackX_8[1].klass;
      }
    }
    else if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      return *(uint32_t *)((longlong)&pUStackX_8[1].klass + 4);
    }
  }
LAB_1807bc367:
  /*NullRef*/ THROW();
  return uVar4;
}


// RVA 0x7be1f0


void SaveSystem_CodexSaveDataSnapshot__MarkKilledByEnemy
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,int32_t shinyState,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  undefined1 *puVar3;
  bool bVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *apUStack_18 [2];
  
  apUStack_18[0] = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar4) {
    SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
    if (DAT_184bdf096 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
      DAT_184bdf096 = '\x01';
    }
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807be308;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                       (Il2CppObject **)apUStack_18,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(__this_00);
      if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be308;
      *(int32_t *)&(__this_00->fields).m_Current = archetype;
      apUStack_18[0] = __this_00;
      func_0x00018044ee10(apUStack_18,__this_00);
      pSVar1 = this->EnemyCodexMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                     *)0x0) goto code_r0x0001807be308;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                 (Il2CppObject *)apUStack_18[0],
                 _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                );
    }
    if (shinyState == 0) {
      if (apUStack_18[0] == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
      goto code_r0x0001807be308;
      *(int *)&apUStack_18[0][1].monitor = *(int *)&apUStack_18[0][1].monitor + 1;
    }
    else {
      if (apUStack_18[0] == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
code_r0x0001807be308:
        /*NullRef*/ THROW();
        return;
      }
      puVar3 = (undefined1 *)((longlong)&apUStack_18[0][1].monitor + 4);
      *(int *)puVar3 = *(int *)puVar3 + 1;
    }
  }
  return;
}


// RVA 0x7bc070


uint32_t SaveSystem_CodexSaveDataSnapshot__GetKilledByEnemyCount
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,
                   System_Nullable_EEnemyShinyState__o checkShinyState,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint32_t uVar4;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *pUStackX_8;
  System_Nullable_EEnemyShinyState__Fields SStackX_18;
  
  SStackX_18 = checkShinyState.fields;
  pUStackX_8 = (Unity_Services_Core_Environments_Internal_Environments_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype(__this,archetype);
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  pSVar1 = this->EnemyCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                 *)0x0) goto LAB_1807bc1e7;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_00);
    if (__this_00 == (Unity_Services_Core_Environments_Internal_Environments_o *)0x0)
    goto LAB_1807bc1e7;
    *(int32_t *)&(__this_00->fields).m_Current = archetype;
    pUStackX_8 = __this_00;
    func_0x00018044ee10(&pUStackX_8,__this_00);
    pSVar1 = this->EnemyCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                   *)0x0) goto LAB_1807bc1e7;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
               (Il2CppObject *)pUStackX_8,
               _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
              );
  }
  if (SStackX_18.hasValue == false) {
    if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      return *(int *)&pUStackX_8[1].monitor + *(int *)((longlong)&pUStackX_8[1].monitor + 4);
    }
  }
  else {
    uVar4 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_18,
                       _Method_System_Nullable<EEnemyShinyState>_get_Value__);
    if (uVar4 == 0) {
      if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
        return *(uint32_t *)&pUStackX_8[1].monitor;
      }
    }
    else if (pUStackX_8 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
      return *(uint32_t *)((longlong)&pUStackX_8[1].monitor + 4);
    }
  }
LAB_1807bc1e7:
  /*NullRef*/ THROW();
  return uVar4;
}


// RVA 0x7bbb30


System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *
SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilled
          (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Collections_Generic_List_TSource__o *__this_01;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *pSVar2;
  
  if (cRam0000000184bdf094 == '\0') {
    il2cpp_init_metadata(&Method_SaveSystem_CodexSaveDataSnapshot_SortByMostKilled__);
    il2cpp_init_metadata(&System_Comparison<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Enemy_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_Sort__);
    cRam0000000184bdf094 = '\x01';
  }
  __this_00 = this->EnemyCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *)0x0) {
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_get_Values__
                       );
    __this_01 = System_Linq_Enumerable__ToList<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<Enemy_CodexSaveDataEntry>__);
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Enemy_CodexSaveDataEntry>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (__this_01 != (System_Collections_Generic_List_TSource__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)__this_01,comparison,
                 _Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_Sort__);
      return (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)__this_01;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x7bba50


System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *
SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilledBy
          (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Collections_Generic_List_TSource__o *__this_01;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *pSVar2;
  
  if (cRam0000000184bdf095 == '\0') {
    il2cpp_init_metadata(&Method_SaveSystem_CodexSaveDataSnapshot_SortByMostKilledBy__);
    il2cpp_init_metadata(&System_Comparison<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Enemy_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_Sort__);
    cRam0000000184bdf095 = '\x01';
  }
  __this_00 = this->EnemyCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *)0x0) {
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_get_Values__
                       );
    __this_01 = System_Linq_Enumerable__ToList<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<Enemy_CodexSaveDataEntry>__);
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Enemy_CodexSaveDataEntry>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (__this_01 != (System_Collections_Generic_List_TSource__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)__this_01,comparison,
                 _Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_Sort__);
      return (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)__this_01;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x7bf9d0


void SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidArchetype
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  
  if (archetype != 0) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_enemy);
  pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0);
  uVar3 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar3);
  System_Exception___ctor(__this_00,pSVar2);
  uVar3 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidArchetype__);
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7bfe20


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t archetype,
               bool shouldCreateIfNotExists,SaveSystem_Enemy_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Enemy_CodexSaveDataEntry_o *__this_00;
  
  if (DAT_184bdf096 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf096 = '\x01';
  }
  pSVar1 = this->EnemyCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                       (Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Enemy_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Enemy_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    if (__this_00 != (SaveSystem_Enemy_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).Archetype = archetype;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->EnemyCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,archetype,
                   (Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7bf820


int32_t SaveSystem_CodexSaveDataSnapshot__SortByMostKilled
                  (SaveSystem_CodexSaveDataSnapshot_o *__this,
                  SaveSystem_Enemy_CodexSaveDataEntry_o *x,SaveSystem_Enemy_CodexSaveDataEntry_o *y,
                  MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int aiStackX_10 [6];
  
  if ((x != (SaveSystem_Enemy_CodexSaveDataEntry_o *)0x0) &&
     (y != (SaveSystem_Enemy_CodexSaveDataEntry_o *)0x0)) {
    aiStackX_10[0] = (y->fields).NumShinyKilled + (y->fields).NumRegularKilled;
    iVar2 = System_UInt32__CompareTo
                      ((uint32_t)aiStackX_10,
                       (x->fields).NumShinyKilled + (x->fields).NumRegularKilled);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7bf7e0


int32_t SaveSystem_CodexSaveDataSnapshot__SortByMostKilledBy
                  (SaveSystem_CodexSaveDataSnapshot_o *__this,
                  SaveSystem_Enemy_CodexSaveDataEntry_o *x,SaveSystem_Enemy_CodexSaveDataEntry_o *y,
                  MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int aiStackX_10 [6];
  
  if ((x != (SaveSystem_Enemy_CodexSaveDataEntry_o *)0x0) &&
     (y != (SaveSystem_Enemy_CodexSaveDataEntry_o *)0x0)) {
    aiStackX_10[0] = (y->fields).NumShinyKilledBy + (y->fields).NumRegularKilledBy;
    iVar2 = System_UInt32__CompareTo
                      ((uint32_t)aiStackX_10,
                       (x->fields).NumShinyKilledBy + (x->fields).NumRegularKilledBy);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7bdc00


void SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  code *pcVar1;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
            (__this,evolutionAbilityId,true,&pSStackX_20);
  if (pSStackX_20 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
    (pSStackX_20->fields).HasBeenSeen = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bd1a0


bool SaveSystem_CodexSaveDataSnapshot__HasSeenEvolution
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_20[1].klass + 5);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bdb60


void SaveSystem_CodexSaveDataSnapshot__MarkEvolutionChosenFor1stTimeInRun
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  uint32_t *puVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
            (__this,evolutionAbilityId,true,&pSStackX_20);
  if (pSStackX_20 == (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
code_r0x0001807bdbec:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = (pSStackX_20->fields).HasBeenPickedInAnyMode == false;
  if (bVar4) {
    (pSStackX_20->fields).HasBeenPickedInAnyMode = true;
  }
  bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar3) {
    bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                      ((SaveSystem_ASaveDataSnapshot_o *)__this);
    if (!bVar3) {
      if (pSStackX_20 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
        puVar1 = &(pSStackX_20->fields).NumTimesPickedInRegularRun;
        *puVar1 = *puVar1 + 1;
        this->super._IsDirty_k__BackingField = true;
        return;
      }
      goto code_r0x0001807bdbec;
    }
  }
  if (bVar4) {
    this->super._IsDirty_k__BackingField = true;
  }
  return;
}


// RVA 0x7bcd70


bool SaveSystem_CodexSaveDataSnapshot__HasAtLeastOneEvolutionAsNewContent
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  int index;
  
  if (cRam0000000184bdf097 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata();
    cRam0000000184bdf097 = '\x01';
  }
  index = 0;
  pSVar1 = this->_evolutions;
  while (pSVar1 != (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_evolutions;
    if ((pSVar1 == (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__
                           ), pIVar4 == (Il2CppObject *)0x0)) break;
    if ((*(char *)((longlong)&pIVar4[1].klass + 5) != '\0') &&
       (*(char *)((longlong)&pIVar4[1].klass + 4) == '\0')) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_evolutions;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bf6c0


bool SaveSystem_CodexSaveDataSnapshot__ShouldShowAsRevealedInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      if (*(int *)&pIStackX_20[1].monitor != 0) {
        return true;
      }
      return (bool)*(undefined1 *)((longlong)&pIStackX_20[1].klass + 6);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bc5c0


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
                   MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      return *(uint32_t *)&pIStackX_20[1].monitor;
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bc9d0


void SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithEvolution
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               uint32_t *numTimesWonByKilling,uint32_t *numTimesWonBySurviving,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_Exception_o *__this_01;
  Il2CppObject *apIStack_38 [3];
  
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar3 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0);
    uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar4);
    System_Exception___ctor(__this_01,pSVar3);
    uVar4 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,apIStack_38,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      *numTimesWonByKilling = 0;
      *numTimesWonBySurviving = 0;
      return;
    }
    if (apIStack_38[0] != (Il2CppObject *)0x0) {
      *numTimesWonByKilling = *(uint32_t *)((longlong)&apIStack_38[0][1].monitor + 4);
      *numTimesWonBySurviving = *(uint32_t *)&apIStack_38[0][2].klass;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bea30


void SaveSystem_CodexSaveDataSnapshot__MarkWonWithEvolution
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               int32_t winReason,MethodInfo *method)

{
  uint32_t *puVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t iStack_18;
  int32_t iStack_14;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStack_10;
  
  pSStack_10 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
  bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar3) {
    bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                      ((SaveSystem_ASaveDataSnapshot_o *)__this);
    if (!bVar3) {
      SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
                (__this,evolutionAbilityId,true,&pSStack_10);
      if (winReason == 2) {
        if (pSStack_10 == (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0)
        goto code_r0x0001807beba5;
        puVar1 = &(pSStack_10->fields).NumTimesWonByKilling;
        *puVar1 = *puVar1 + 1;
      }
      else {
        if (winReason != 3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          iStack_18 = evolutionAbilityId;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,&iStack_18);
          iStack_14 = winReason;
          arg2 = (Il2CppObject *)
                 func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_14);
          message = System_String__Format
                              (_Str___0___Tried_to_MarkWonWithEvolution__1___with_invalid_reason,
                               (Il2CppObject *)arg0,arg1,arg2);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
          return;
        }
        if (pSStack_10 == (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
code_r0x0001807beba5:
          /*NullRef*/ THROW();
          return;
        }
        puVar1 = &(pSStack_10->fields).NumTimesWonBySurviving;
        *puVar1 = *puVar1 + 1;
      }
      this->super._IsDirty_k__BackingField = true;
    }
  }
  return;
}


// RVA 0x7bd090


bool SaveSystem_CodexSaveDataSnapshot__HasSeenEvolutionInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_20[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bdf00


void SaveSystem_CodexSaveDataSnapshot__MarkHasSeenEvolutionInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  code *pcVar1;
  SaveSystem_SaveManager_o *__this_00;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
            (__this,evolutionAbilityId,true,&pSStackX_20);
  if (pSStackX_20 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
    if ((pSStackX_20->fields).HasBeenViewedInCodex == false) {
      (pSStackX_20->fields).HasBeenViewedInCodex = true;
      __this_00 = SaveSystem_SaveManager__get_Instance();
      if (__this_00 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807bdf4c;
      SaveSystem_SaveManager__SaveIfNotInGameplay(__this_00);
    }
    return;
  }
code_r0x0001807bdf4c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bbc10


System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *
SaveSystem_CodexSaveDataSnapshot__GetEvolutionsByMostPicked
          (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  int32_t item;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  Il2CppObject *pIVar4;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *pSVar5;
  int index;
  
  if (cRam0000000184bdf099 == '\0') {
    il2cpp_init_metadata(&Method_SaveSystem_CodexSaveDataSnapshot_SortByMostPicked__);
    il2cpp_init_metadata(&System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Evolution_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bdf099 = '\x01';
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Values__
                       );
    __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                System_Linq_Enumerable__ToList<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<Evolution_CodexSaveDataEntry>__);
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
    if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto DAT_1807bbe31;
    if (0 < (pSVar1->fields)._count) {
      if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0) goto DAT_1807bbe31;
      index = (__this_01->fields)._size + -1;
      if (-1 < index) {
        do {
          pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_01,index,
                              _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__
                             );
          if (pIVar4 == (Il2CppObject *)0x0) goto DAT_1807bbe31;
          item = *(int32_t *)&pIVar4[1].klass;
          if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(RemoteConfigManager_TypeInfo);
          }
          pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
          if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
          goto DAT_1807bbe31;
          bVar3 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)pSVar1,item,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                            );
          if (bVar3) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_01,index,
                       _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_RemoveAt__
                      );
          }
          index = index + -1;
        } while (-1 < index);
        comparison = (System_Comparison_T__o *)
                     func_0x00018044fd60(System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
        System_Func<object__long__long>___ctor();
        goto code_r0x0001807bbe07;
      }
    }
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (__this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
code_r0x0001807bbe07:
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)__this_01,comparison,
                 _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_Sort__);
      return (System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *)__this_01;
    }
  }
DAT_1807bbe31:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *)(*pcVar2)();
  return pSVar5;
}


// RVA 0x7bbe40


System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *
SaveSystem_CodexSaveDataSnapshot__GetEvolutionsByMostSuccessful
          (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  int32_t item;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  Il2CppObject *pIVar4;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *pSVar5;
  int index;
  
  if (cRam0000000184bdf09a == '\0') {
    il2cpp_init_metadata(&Method_SaveSystem_CodexSaveDataSnapshot_SortByMostSuccessful__);
    il2cpp_init_metadata(&System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<Evolution_CodexSaveDataEntry>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bdf09a = '\x01';
  }
  __this_00 = this->EvolutionsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *)
      0x0) {
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Values__
                       );
    __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                System_Linq_Enumerable__ToList<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<Evolution_CodexSaveDataEntry>__);
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
    if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto DAT_1807bc061;
    if (0 < (pSVar1->fields)._count) {
      if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0) goto DAT_1807bc061;
      index = (__this_01->fields)._size + -1;
      if (-1 < index) {
        do {
          pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_01,index,
                              _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Item__
                             );
          if (pIVar4 == (Il2CppObject *)0x0) goto DAT_1807bc061;
          item = *(int32_t *)&pIVar4[1].klass;
          if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(RemoteConfigManager_TypeInfo);
          }
          pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
          if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
          goto DAT_1807bc061;
          bVar3 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)pSVar1,item,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                            );
          if (bVar3) {
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_01,index,
                       _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_RemoveAt__
                      );
          }
          index = index + -1;
        } while (-1 < index);
        comparison = (System_Comparison_T__o *)
                     func_0x00018044fd60(System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
        System_Func<object__long__long>___ctor();
        goto code_r0x0001807bc037;
      }
    }
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Evolution_CodexSaveDataEntry>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (__this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
code_r0x0001807bc037:
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)__this_01,comparison,
                 _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_Sort__);
      return (System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *)__this_01;
    }
  }
DAT_1807bc061:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *)(*pcVar2)();
  return pSVar5;
}


// RVA 0x7bfa60


void SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidEvolution
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  
  if (evolutionAbilityId != 0) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
  pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0);
  uVar3 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar3);
  System_Exception___ctor(__this_00,pSVar2);
  uVar3 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7bfcd0


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t evolutionAbilityId,
               bool shouldCreateIfNotExists,SaveSystem_Evolution_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o *pSVar1
  ;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  SaveSystem_Evolution_CodexSaveDataEntry_o *__this_00;
  System_Type_o *arg0;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_Exception_o *__this_01;
  
  if (cRam0000000184bdf09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf09b = '\x01';
  }
  if (evolutionAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Evolution);
    pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0);
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    System_Exception___ctor(__this_01,pSVar5);
    uVar6 = func_0x00018044faf0(&Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidEvolution__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  pSVar1 = this->EvolutionsCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       evolutionAbilityId,(Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Evolution_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    if (__this_00 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).EvolutionAbilityId = evolutionAbilityId;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->EvolutionsCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   evolutionAbilityId,(Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7bf860


int32_t SaveSystem_CodexSaveDataSnapshot__SortByMostPicked
                  (SaveSystem_CodexSaveDataSnapshot_o *__this,
                  SaveSystem_Evolution_CodexSaveDataEntry_o *x,
                  SaveSystem_Evolution_CodexSaveDataEntry_o *y,MethodInfo *method)

{
  uint32_t *puVar1;
  uint uVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if ((y != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) &&
     (x != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0)) {
    uVar2 = (x->fields).NumTimesPickedInRegularRun;
    puVar1 = &(y->fields).NumTimesPickedInRegularRun;
    if (uVar2 <= *puVar1) {
      return (int32_t)(uVar2 < *puVar1);
    }
    return -1;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7bf890


int32_t SaveSystem_CodexSaveDataSnapshot__SortByMostSuccessful
                  (SaveSystem_CodexSaveDataSnapshot_o *__this,
                  SaveSystem_Evolution_CodexSaveDataEntry_o *x,
                  SaveSystem_Evolution_CodexSaveDataEntry_o *y,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  float __this_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float value;
  
  if (x != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
    fVar5 = 0.0;
    if ((x->fields).NumTimesPickedInRegularRun == 0) {
      value = 0.0;
    }
    else {
      value = (float)((x->fields).NumTimesWonBySurviving + (x->fields).NumTimesWonByKilling) /
              (float)(x->fields).NumTimesPickedInRegularRun;
    }
    if (y != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
      if ((y->fields).NumTimesPickedInRegularRun != 0) {
        fVar5 = (float)((y->fields).NumTimesWonBySurviving + (y->fields).NumTimesWonByKilling) /
                (float)(y->fields).NumTimesPickedInRegularRun;
      }
      fVar3 = ABS(value);
      if (ABS(value) <= ABS(fVar5)) {
        fVar3 = ABS(fVar5);
      }
      __this_00 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar4 = fVar3 * 1e-06;
      if (fVar3 * 1e-06 <= __this_00) {
        fVar4 = __this_00;
      }
      if (ABS(fVar5 - value) < fVar4) {
        iVar2 = System_UInt32__CompareTo
                          ((int)y + 0x18,(x->fields).NumTimesPickedInRegularRun);
      }
      else {
        iVar2 = System_Single__CompareTo(__this_00,value);
      }
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7bce10


bool SaveSystem_CodexSaveDataSnapshot__HasAtLeastOneGeneticAsNewContent
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *pSVar1;
  System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  int index;
  
  if (cRam0000000184bdf09c == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_get_Count__)
    ;
    il2cpp_init_metadata();
    cRam0000000184bdf09c = '\x01';
  }
  index = 0;
  pSVar1 = this->_evolutions;
  while (pSVar1 != (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    __this_00 = this->_genetics;
    if ((__this_00 == (System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_get_Item__
                           ), pIVar4 == (Il2CppObject *)0x0)) break;
    if (*(char *)((longlong)&pIVar4[1].klass + 4) == '\0') {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_evolutions;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bdc40


void SaveSystem_CodexSaveDataSnapshot__MarkGeneticChosen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,MethodInfo *method)

{
  uint32_t *puVar1;
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  SaveSystem_Genetic_CodexSaveDataEntry_o *__this_00;
  SaveSystem_Genetic_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar4) {
    bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                      ((SaveSystem_ASaveDataSnapshot_o *)__this);
    if (bVar4) {
      return;
    }
    if ((bool)DAT_184bdf0a0 == bVar4) {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
      DAT_184bdf0a0 = '\x01';
    }
    pSVar2 = this->GeneticsCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
                  0x0) goto LAB_1807bdd45;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,genetic,
                       (Il2CppObject **)&pSStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)
                  func_0x00018044fd60(SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
      SaveSystem_Genetic_CodexSaveDataEntry___ctor(__this_00);
      if (__this_00 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) goto LAB_1807bdd45;
      (__this_00->fields).Genetic = genetic;
      pSStackX_20 = __this_00;
      func_0x00018044ee10(&pSStackX_20,__this_00);
      pSVar2 = this->GeneticsCodexMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *
                    )0x0) goto LAB_1807bdd45;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,genetic,
                 (Il2CppObject *)pSStackX_20,
                 _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                );
    }
    if (pSStackX_20 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) {
LAB_1807bdd45:
      /*NullRef*/ THROW();
      return;
    }
    puVar1 = &(pSStackX_20->fields).NumTimesPicked;
    *puVar1 = *puVar1 + 1;
    this->super._IsDirty_k__BackingField = true;
  }
  return;
}


// RVA 0x7bc520


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  __this_00 = this->GeneticsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,genetic,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return *(uint32_t *)&pIStackX_8[1].monitor;
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bcaf0


void SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithGenetic
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,
               uint32_t *numTimesWonByKilling,uint32_t *numTimesWonBySurviving,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  __this_00 = this->GeneticsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,genetic,
                       apIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      *numTimesWonByKilling = 0;
      *numTimesWonBySurviving = 0;
      return;
    }
    if (apIStackX_8[0] != (Il2CppObject *)0x0) {
      *numTimesWonByKilling = *(uint32_t *)((longlong)&apIStackX_8[0][1].monitor + 4);
      *numTimesWonBySurviving = *(uint32_t *)&apIStackX_8[0][2].klass;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bebb0


void SaveSystem_CodexSaveDataSnapshot__MarkWonWithGenetic
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,int32_t winReason,
               MethodInfo *method)

{
  uint32_t *puVar1;
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  SaveSystem_Genetic_CodexSaveDataEntry_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t iStack_18;
  int32_t iStack_14;
  SaveSystem_Genetic_CodexSaveDataEntry_o *pSStack_10;
  
  pSStack_10 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0;
  bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if ((!bVar4) &&
     (bVar4 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                        ((SaveSystem_ASaveDataSnapshot_o *)__this), !bVar4)) {
    if ((bool)DAT_184bdf0a0 == bVar4) {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
      DAT_184bdf0a0 = '\x01';
    }
    pSVar2 = this->GeneticsCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
                  0x0) goto code_r0x0001807beda6;
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,genetic,
                       (Il2CppObject **)&pSStack_10,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar4) {
      __this_00 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)
                  func_0x00018044fd60(SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
      SaveSystem_Genetic_CodexSaveDataEntry___ctor(__this_00);
      if (__this_00 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) goto code_r0x0001807beda6;
      (__this_00->fields).Genetic = genetic;
      pSStack_10 = __this_00;
      func_0x00018044ee10(&pSStack_10,__this_00);
      pSVar2 = this->GeneticsCodexMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *
                    )0x0) goto code_r0x0001807beda6;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,genetic,
                 (Il2CppObject *)pSStack_10,
                 _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                );
    }
    if (winReason == 2) {
      if (pSStack_10 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) goto code_r0x0001807beda6;
      puVar1 = &(pSStack_10->fields).NumTimesWonByKilling;
      *puVar1 = *puVar1 + 1;
    }
    else {
      if (winReason != 3) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        iStack_18 = genetic;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Genetics_EGenetic_TypeInfo,&iStack_18);
        iStack_14 = winReason;
        arg2 = (Il2CppObject *)func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_14);
        message = System_String__Format
                            (_Str___0___Tried_to_MarkWonWithGenetic__1___with_invalid_reason__,
                             (Il2CppObject *)arg0,arg1,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        return;
      }
      if (pSStack_10 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) {
code_r0x0001807beda6:
        /*NullRef*/ THROW();
        return;
      }
      puVar1 = &(pSStack_10->fields).NumTimesWonBySurviving;
      *puVar1 = *puVar1 + 1;
    }
    this->super._IsDirty_k__BackingField = true;
  }
  return;
}


// RVA 0x7bd2b0


bool SaveSystem_CodexSaveDataSnapshot__HasSeenGeneticInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  __this_00 = this->GeneticsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,genetic,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_8[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bdf60


void SaveSystem_CodexSaveDataSnapshot__MarkHasSeenGeneticInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Genetic_CodexSaveDataEntry_o *__this_00;
  SaveSystem_SaveManager_o *__this_01;
  SaveSystem_Genetic_CodexSaveDataEntry_o *pSStackX_8;
  
  pSStackX_8 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  pSVar1 = this->GeneticsCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0
     ) goto code_r0x0001807be05e;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,genetic,
                     (Il2CppObject **)&pSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    SaveSystem_Genetic_CodexSaveDataEntry___ctor(__this_00);
    if (__this_00 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) goto code_r0x0001807be05e;
    (__this_00->fields).Genetic = genetic;
    pSStackX_8 = __this_00;
    func_0x00018044ee10(&pSStackX_8,__this_00);
    pSVar1 = this->GeneticsCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
                  0x0) goto code_r0x0001807be05e;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,genetic,
               (Il2CppObject *)pSStackX_8,
               _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pSStackX_8 != (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) {
    if ((pSStackX_8->fields).HasBeenViewedInCodex == false) {
      (pSStackX_8->fields).HasBeenViewedInCodex = true;
      __this_01 = SaveSystem_SaveManager__get_Instance();
      if (__this_01 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807be05e;
      SaveSystem_SaveManager__SaveIfNotInGameplay(__this_01);
    }
    return;
  }
code_r0x0001807be05e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bdd50


void SaveSystem_CodexSaveDataSnapshot__MarkGeneticSplicing
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic1,int32_t genetic2,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if ((bVar1) && (bVar1 = RuntimeDataManager__get_IsInExplorationModeRun(), bVar1))
  {
    return;
  }
  if (genetic1 != genetic2) {
    SaveSystem_CodexSaveDataSnapshot__DoMarkGeneticSplicing
              (__this,genetic1,genetic2);
    SaveSystem_CodexSaveDataSnapshot__DoMarkGeneticSplicing
              (__this,genetic2,genetic1);
  }
  return;
}


// RVA 0x7bc770


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesSplicedWithGenetic
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic1,int32_t genetic2,
                   MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  Il2CppObject *pIVar4;
  int index;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  __this_00 = this->GeneticsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,genetic1,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      __this_01 = (System_Collections_Generic_List_object__o *)pIStackX_8[2].monitor;
      index = 0;
      if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
        while( true ) {
          if ((__this_01->fields)._size <= index) {
            return 0;
          }
          pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,index,
                              _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_get_Item__
                             );
          if ((int)pIVar4 == genetic2) break;
          index = index + 1;
        }
        return (uint32_t)((ulonglong)pIVar4 >> 0x20);
      }
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bfb80


bool SaveSystem_CodexSaveDataSnapshot__TryGetHighestSplicedWithForGenetic
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,
               int32_t *mostSplicedGenetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  int index;
  ulonglong uVar5;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  __this_00 = this->GeneticsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,genetic,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
code_r0x0001807bfcb9:
      *mostSplicedGenetic = 0;
      return false;
    }
    if ((pIStackX_8 != (Il2CppObject *)0x0) &&
       (__this_01 = (System_Collections_Generic_List_object__o *)pIStackX_8[2].monitor,
       __this_01 != (System_Collections_Generic_List_object__o *)0x0)) {
      if ((__this_01->fields)._size == 0) goto code_r0x0001807bfcb9;
      uVar5 = 0;
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,0,
                          _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_get_Item__
                         );
      *mostSplicedGenetic = (int32_t)pIVar4;
      index = 0;
      if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
        for (; index < (__this_01->fields)._size; index = index + 1) {
          pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,index,
                              _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_get_Item__
                             );
          if ((uint)uVar5 < (uint)((ulonglong)pIVar4 >> 0x20)) {
            *mostSplicedGenetic = (int32_t)pIVar4;
            uVar5 = (ulonglong)pIVar4 >> 0x20;
          }
        }
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7bfef0


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic,
               bool shouldCreateIfNotExists,SaveSystem_Genetic_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Genetic_CodexSaveDataEntry_o *__this_00;
  
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  pSVar1 = this->GeneticsCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0
     ) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,genetic,
                       (Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    SaveSystem_Genetic_CodexSaveDataEntry___ctor(__this_00);
    if (__this_00 != (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).Genetic = genetic;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->GeneticsCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *
                    )0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,genetic,
                   (Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7bb850


void SaveSystem_CodexSaveDataSnapshot__DoMarkGeneticSplicing
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t genetic1,int32_t genetic2,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *pSVar3;
  System_Collections_Generic_List_GeneticSplicingDataEntry__o *__this_00;
  SaveSystem_GeneticSplicingDataEntry_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  SaveSystem_Genetic_CodexSaveDataEntry_o *__this_01;
  Il2CppObject *pIVar8;
  int index;
  SaveSystem_Genetic_CodexSaveDataEntry_o *pSStackX_8;
  SaveSystem_GeneticSplicingDataEntry_o SStack_18;
  
  pSStackX_8 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0;
  if (DAT_184bdf0a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    DAT_184bdf0a0 = '\x01';
  }
  pSVar3 = this->GeneticsCodexMappings;
  if (pSVar3 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)0x0
     ) goto code_r0x0001807bba3c;
  bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,genetic1,
                     (Il2CppObject **)&pSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar7) {
    __this_01 = (SaveSystem_Genetic_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Genetic_CodexSaveDataEntry_TypeInfo);
    SaveSystem_Genetic_CodexSaveDataEntry___ctor(__this_01);
    if (__this_01 == (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) goto code_r0x0001807bba3c;
    (__this_01->fields).Genetic = genetic1;
    pSStackX_8 = __this_01;
    func_0x00018044ee10(&pSStackX_8,__this_01);
    pSVar3 = this->GeneticsCodexMappings;
    if (pSVar3 == (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
                  0x0) goto code_r0x0001807bba3c;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,genetic1,
               (Il2CppObject *)pSStackX_8,
               _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pSStackX_8 != (SaveSystem_Genetic_CodexSaveDataEntry_o *)0x0) {
    __this_00 = (pSStackX_8->fields).SplicingInfo;
    index = 0;
    if (__this_00 != (System_Collections_Generic_List_GeneticSplicingDataEntry__o *)0x0) {
      for (; lVar6 = _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_Add__,
          index < (__this_00->fields)._size; index = index + 1) {
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_get_Item__
                           );
        SStack_18.fields.Genetic = (int32_t)pIVar8;
        if (SStack_18.fields.Genetic == genetic2) {
          SStack_18.fields.Count = (int)((ulonglong)pIVar8 >> 0x20) + 1;
          System_Collections_Generic_List<DataPoint<int>>__set_Item
                    ((System_Collections_Generic_List_TextSection_Relocation__o *)__this_00,index,
                     (IKVM_Reflection_Writer_TextSection_Relocation_o)SStack_18.fields,
                     _Method_System_Collections_Generic_List<GeneticSplicingDataEntry>_set_Item__);
          return;
        }
      }
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      SStack_18.fields.Count = 1;
      SStack_18.fields.Genetic = genetic2;
      if (pSVar4 != (SaveSystem_GeneticSplicingDataEntry_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4->m_Items[(int)uVar2].fields = SStack_18.fields;
        }
        else {
          System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                    ((System_Collections_Generic_List_TextSection_Relocation__o *)__this_00,
                     (IKVM_Reflection_Writer_TextSection_Relocation_o)SStack_18.fields,
                     *(MethodInfo_DD5EB0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
code_r0x0001807bba3c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bd350


bool SaveSystem_CodexSaveDataSnapshot__HasSeenPoiInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t poi,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf0a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a3 = '\x01';
  }
  __this_00 = this->PoiCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,poi,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_8[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7be070


void SaveSystem_CodexSaveDataSnapshot__MarkHasSeenPoiInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t poi,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_POI_CodexSaveDataEntry_o *__this_00;
  SaveSystem_SaveManager_o *__this_01;
  SaveSystem_POI_CodexSaveDataEntry_o *pSStackX_8;
  
  pSStackX_8 = (SaveSystem_POI_CodexSaveDataEntry_o *)0x0;
  if (cRam0000000184bdf0a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a3 = '\x01';
  }
  pSVar1 = this->PoiCodexMappings;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *
                )0x0) goto code_r0x0001807be174;
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,poi,
                     (Il2CppObject **)&pSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                    );
  if (!bVar3) {
    __this_00 = (SaveSystem_POI_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    SaveSystem_POI_CodexSaveDataEntry___ctor(__this_00);
    if (__this_00 == (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) goto code_r0x0001807be174;
    (__this_00->fields).POI = poi;
    pSStackX_8 = __this_00;
    func_0x00018044ee10(&pSStackX_8,__this_00);
    pSVar1 = this->PoiCodexMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                   *)0x0) goto code_r0x0001807be174;
    System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,poi,
               (Il2CppObject *)pSStackX_8,
               _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
              );
  }
  if (pSStackX_8 != (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) {
    if ((pSStackX_8->fields).HasBeenViewedInCodex == false) {
      (pSStackX_8->fields).HasBeenViewedInCodex = true;
      __this_01 = SaveSystem_SaveManager__get_Instance();
      if (__this_01 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807be174;
      SaveSystem_SaveManager__SaveIfNotInGameplay(__this_01);
    }
    return;
  }
code_r0x0001807be174:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7be430


void SaveSystem_CodexSaveDataSnapshot__MarkPoiChosen
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t poi,System_String_o *choiceChosen
               ,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *pSVar2;
  SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  SaveSystem_POI_CodexSaveDataEntry_o *__this_00;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStack_18 [2];
  SaveSystem_POI_CodexSaveDataEntry_o *pSStack_10;
  
  pSStack_10 = (SaveSystem_POI_CodexSaveDataEntry_o *)0x0;
  aSStack_18[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStack_18[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStack_18[0].SerializeUnityFieldsTrueResult = false;
  aSStack_18[0].SerializeUnityFieldsFalseResult = false;
  bVar5 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar5) {
    if ((bool)cRam0000000184bdf0a3 == bVar5) {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                   );
      il2cpp_init_metadata(&SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
      cRam0000000184bdf0a3 = '\x01';
    }
    pSVar2 = this->PoiCodexMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                   *)0x0) goto DAT_1807be5c6;
    bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,poi,
                       (Il2CppObject **)&pSStack_10,
                       _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar5) {
      __this_00 = (SaveSystem_POI_CodexSaveDataEntry_o *)
                  func_0x00018044fd60(SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
      SaveSystem_POI_CodexSaveDataEntry___ctor(__this_00);
      if (__this_00 == (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) goto DAT_1807be5c6;
      (__this_00->fields).POI = poi;
      pSStack_10 = __this_00;
      func_0x00018044ee10(&pSStack_10,__this_00);
      pSVar2 = this->PoiCodexMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                     *)0x0) goto DAT_1807be5c6;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,poi,
                 (Il2CppObject *)pSStack_10,
                 _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                );
    }
    if (pSStack_10 == (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) {
DAT_1807be5c6:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSStack_10->fields).NumTimesSeen;
    *piVar1 = *piVar1 + 1;
    bVar5 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      (choiceChosen);
    if (!bVar5) {
      if ((((pSStack_10 == (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) ||
           (pSVar3 = (pSStack_10->fields).Choices,
           pSVar3 == (SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_o *)0x0)) ||
          (System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                      (Il2CppObject *)choiceChosen,
                      (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                       *)aSStack_18,
                      _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__),
          pSStack_10 == (SaveSystem_POI_CodexSaveDataEntry_o *)0x0)) ||
         (pSVar3 = (pSStack_10->fields).Choices,
         pSVar3 == (SaveSystem_POI_CodexSaveDataEntry_POIChoiceMappings_o *)0x0))
      goto DAT_1807be5c6;
      System_Collections_Generic_Dictionary<object__int>__set_Item
                ((System_Collections_Generic_Dictionary_object__int__o *)pSVar3,
                 (Il2CppObject *)choiceChosen,(int)aSStack_18[0] + 1,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
    }
  }
  return;
}


// RVA 0x7bd3f0


bool SaveSystem_CodexSaveDataSnapshot__HasSeenPoi
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t poi,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf0a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a3 = '\x01';
  }
  __this_00 = this->PoiCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,poi,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return false;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return 0 < *(int *)&pIStackX_8[1].monitor;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7c01e0


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t poi,bool shouldCreateIfNotExists,
               SaveSystem_POI_CodexSaveDataEntry_o **entry,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_POI_CodexSaveDataEntry_o *__this_00;
  
  if (cRam0000000184bdf0a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a3 = '\x01';
  }
  pSVar1 = this->PoiCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *
                )0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,poi,
                       (Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_POI_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_POI_CodexSaveDataEntry_TypeInfo);
    SaveSystem_POI_CodexSaveDataEntry___ctor(__this_00);
    if (__this_00 != (SaveSystem_POI_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).POI = poi;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->PoiCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,poi,
                   (Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x7be5d0


void SaveSystem_CodexSaveDataSnapshot__MarkSpecializationChosenFor1stTimeInRun
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               MethodInfo *method)

{
  uint32_t *puVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_Specialization_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0;
  bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar3) {
    bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                      ((SaveSystem_ASaveDataSnapshot_o *)__this);
    if (!bVar3) {
      SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
                (__this,specializationAbilityId,true,&pSStackX_20);
      if (pSStackX_20 == (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      puVar1 = &(pSStackX_20->fields).NumTimesPicked;
      *puVar1 = *puVar1 + 1;
      this->super._IsDirty_k__BackingField = true;
    }
  }
  return;
}


// RVA 0x7bc370


uint32_t SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                   (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
                   MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf0a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Specialization_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a5 = '\x01';
  }
  if (specializationAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Specialization);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&
                                Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidSpecialization__
                               );
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  __this_00 = this->SpecialisationsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       specializationAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return 0;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      return *(uint32_t *)&pIStackX_20[1].monitor;
    }
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x7bcba0


void SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithSpecialization
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               uint32_t *numTimesWonByKilling,uint32_t *numTimesWonBySurviving,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_Exception_o *__this_01;
  Il2CppObject *apIStack_38 [3];
  
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (cRam0000000184bdf0a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Specialization_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a5 = '\x01';
  }
  if (specializationAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar3 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Specialization);
    pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0);
    uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar4);
    System_Exception___ctor(__this_01,pSVar3);
    uVar4 = func_0x00018044faf0(&
                                Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidSpecialization__
                               );
    FUN_18044fd80(__this_01,uVar4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  __this_00 = this->SpecialisationsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       specializationAbilityId,apIStack_38,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      *numTimesWonByKilling = 0;
      *numTimesWonBySurviving = 0;
      return;
    }
    if (apIStack_38[0] != (Il2CppObject *)0x0) {
      *numTimesWonByKilling = *(uint32_t *)((longlong)&apIStack_38[0][1].monitor + 4);
      *numTimesWonBySurviving = *(uint32_t *)&apIStack_38[0][2].klass;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bedb0


void SaveSystem_CodexSaveDataSnapshot__MarkWonWithSpecialization
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               int32_t winReason,MethodInfo *method)

{
  uint32_t *puVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t iStack_18;
  int32_t iStack_14;
  SaveSystem_Specialization_CodexSaveDataEntry_o *pSStack_10;
  
  pSStack_10 = (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0;
  bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInEndless
                    ((SaveSystem_ASaveDataSnapshot_o *)__this);
  if (!bVar3) {
    bVar3 = SaveSystem_ASaveDataSnapshot__get_IsInExplorationModeOrChallenge
                      ((SaveSystem_ASaveDataSnapshot_o *)__this);
    if (!bVar3) {
      SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
                (__this,specializationAbilityId,true,&pSStack_10);
      if (winReason == 2) {
        if (pSStack_10 == (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0)
        goto code_r0x0001807bef25;
        puVar1 = &(pSStack_10->fields).NumTimesWonByKilling;
        *puVar1 = *puVar1 + 1;
      }
      else {
        if (winReason != 3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          iStack_18 = specializationAbilityId;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                     ,&iStack_18);
          iStack_14 = winReason;
          arg2 = (Il2CppObject *)
                 func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_14);
          message = System_String__Format
                              (_Str___0___Tried_to_MarkWonWithSpecialization__1___with_invalid_r,
                               (Il2CppObject *)arg0,arg1,arg2);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
          return;
        }
        if (pSStack_10 == (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0) {
code_r0x0001807bef25:
          /*NullRef*/ THROW();
          return;
        }
        puVar1 = &(pSStack_10->fields).NumTimesWonBySurviving;
        *puVar1 = *puVar1 + 1;
      }
      this->super._IsDirty_k__BackingField = true;
    }
  }
  return;
}


// RVA 0x7bd490


bool SaveSystem_CodexSaveDataSnapshot__HasSeenSpecializationInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  if (cRam0000000184bdf0a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Specialization_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a5 = '\x01';
  }
  if (specializationAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Specialization);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&
                                Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidSpecialization__
                               );
    FUN_18044fd80(__this_01,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  __this_00 = this->SpecialisationsCodexMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       specializationAbilityId,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      return (bool)*(undefined1 *)((longlong)&pIStackX_20[1].klass + 4);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7be180


void SaveSystem_CodexSaveDataSnapshot__MarkHasSeenSpecializationInCodex
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               MethodInfo *method)

{
  code *pcVar1;
  SaveSystem_SaveManager_o *__this_00;
  SaveSystem_Specialization_CodexSaveDataEntry_o *pSStackX_20;
  
  pSStackX_20 = (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0;
  SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
            (__this,specializationAbilityId,true,&pSStackX_20);
  if (pSStackX_20 != (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0) {
    if ((pSStackX_20->fields).HasBeenViewedInCodex == false) {
      (pSStackX_20->fields).HasBeenViewedInCodex = true;
      __this_00 = SaveSystem_SaveManager__get_Instance();
      if (__this_00 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001807be1cc;
      SaveSystem_SaveManager__SaveIfNotInGameplay(__this_00);
    }
    return;
  }
code_r0x0001807be1cc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bfaf0


void SaveSystem_CodexSaveDataSnapshot__ThrowIfInvalidSpecialization
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specialization,MethodInfo *method
               )

{
  code *pcVar1;
  System_Type_o *arg0;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  
  if (specialization != 0) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Specialization);
  pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0);
  uVar3 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar3);
  System_Exception___ctor(__this_00,pSVar2);
  uVar3 = func_0x00018044faf0(&
                              Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidSpecialization__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7bffc0


bool SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
               (SaveSystem_CodexSaveDataSnapshot_o *__this,int32_t specializationAbilityId,
               bool shouldCreateIfNotExists,SaveSystem_Specialization_CodexSaveDataEntry_o **entry,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  SaveSystem_Specialization_CodexSaveDataEntry_o *__this_00;
  System_Type_o *arg0;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_Exception_o *__this_01;
  
  if (cRam0000000184bdf0a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                 );
    il2cpp_init_metadata(&SaveSystem_Specialization_CodexSaveDataEntry_TypeInfo);
    cRam0000000184bdf0a5 = '\x01';
  }
  if (specializationAbilityId == 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Tried_accessing_Codex_data_for_Invalid_Specialization);
    pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0);
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    System_Exception___ctor(__this_01,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_SaveSystem_CodexSaveDataSnapshot_ThrowIfInvalidSpecialization__
                               );
    FUN_18044fd80(__this_01,uVar6);
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  pSVar1 = this->SpecialisationsCodexMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       specializationAbilityId,(Il2CppObject **)entry,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TryGetValue__
                      );
    if (bVar3) {
      return true;
    }
    if (!shouldCreateIfNotExists) {
      return bVar3;
    }
    __this_00 = (SaveSystem_Specialization_CodexSaveDataEntry_o *)
                func_0x00018044fd60(SaveSystem_Specialization_CodexSaveDataEntry_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_00);
    if (__this_00 != (SaveSystem_Specialization_CodexSaveDataEntry_o *)0x0) {
      (__this_00->fields).SpecializationAbilityId = specializationAbilityId;
      *entry = __this_00;
      func_0x00018044ee10(entry,__this_00);
      pSVar1 = this->SpecialisationsCodexMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   specializationAbilityId,(Il2CppObject *)*entry,
                   _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_set_Item__
                  );
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7c0390


void SaveSystem_CodexSaveDataSnapshot___ctor
               (SaveSystem_CodexSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *__this_00;
  System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *__this_01;
  System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *__this_02;
  System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *__this_03;
  System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *__this_04;
  System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *__this_05;
  System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *__this_06;
  System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *__this_07;
  System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *__this_08;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_09;
  System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *__this_10;
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
  *__this_11;
  System_Collections_Generic_List_POI_CodexSaveDataEntry__o *__this_12;
  System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *__this_13;
  System_DateTime_o SVar1;
  MethodInfo *in_R8;
  System_DateTime_Fields SStackX_8;
  
  if (DAT_184bdf0a6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<POI_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Specialization_CodexSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Challenge_CodexSaveDataEntry>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Challenge_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Specialization_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<POI_CodexSaveDataEntry>_TypeInfo);
    DAT_184bdf0a6 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Difficulty_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Difficulty_CodexSaveDataEntry>__ctor__);
  this->_difficulties = __this_00;
  func_0x00018044ee10(&this->_difficulties,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EDifficulty__Difficulty_CodexSaveDataEntry__o *
              )func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>_TypeInfo
                                  );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EDifficulty__Difficulty_CodexSaveDataEntry>__ctor__
            );
  this->DifficultiesCodexMappings = __this_01;
  func_0x00018044ee10(&this->DifficultiesCodexMappings,__this_01);
  __this_02 = (System_Collections_Generic_List_Challenge_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Challenge_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<Challenge_CodexSaveDataEntry>__ctor__);
  this->_challenges = __this_02;
  func_0x00018044ee10(&this->_challenges,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_EChallenge__Challenge_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<EChallenge__Challenge_CodexSaveDataEntry>__ctor__
            );
  this->ChallengesCodexMappings = __this_03;
  func_0x00018044ee10(&this->ChallengesCodexMappings,__this_03);
  __this_04 = (System_Collections_Generic_List_Enemy_CodexSaveDataEntry__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Enemy_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<Enemy_CodexSaveDataEntry>__ctor__);
  this->_enemies = __this_04;
  func_0x00018044ee10(&this->_enemies,__this_04);
  __this_05 = (System_Collections_Generic_Dictionary_EEnemyArchetype__Enemy_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_05,
             _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__Enemy_CodexSaveDataEntry>__ctor__
            );
  this->EnemyCodexMappings = __this_05;
  func_0x00018044ee10(&this->EnemyCodexMappings,__this_05);
  __this_06 = (System_Collections_Generic_List_Genetic_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Genetic_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_06,
             _Method_System_Collections_Generic_List<Genetic_CodexSaveDataEntry>__ctor__);
  this->_genetics = __this_06;
  func_0x00018044ee10(&this->_genetics,__this_06);
  __this_07 = (System_Collections_Generic_Dictionary_EGenetic__Genetic_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_07,
             _Method_System_Collections_Generic_Dictionary<EGenetic__Genetic_CodexSaveDataEntry>__ctor__
            );
  this->GeneticsCodexMappings = __this_07;
  func_0x00018044ee10(&this->GeneticsCodexMappings,__this_07);
  __this_08 = (System_Collections_Generic_List_Evolution_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Evolution_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_08,
             _Method_System_Collections_Generic_List<Evolution_CodexSaveDataEntry>__ctor__);
  this->_evolutions = __this_08;
  func_0x00018044ee10(&this->_evolutions,__this_08);
  __this_09 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_09,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>__ctor__
            );
  this->EvolutionsCodexMappings = __this_09;
  func_0x00018044ee10(&this->EvolutionsCodexMappings,__this_09);
  __this_10 = (System_Collections_Generic_List_Specialization_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Specialization_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_10,
             _Method_System_Collections_Generic_List<Specialization_CodexSaveDataEntry>__ctor__);
  this->_specialisations = __this_10;
  func_0x00018044ee10(&this->_specialisations,__this_10);
  __this_11 = (System_Collections_Generic_Dictionary_ESpecializationAbilityId__Specialization_CodexSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_11,
             _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__Specialization_CodexSaveDataEntry>__ctor__
            );
  this->SpecialisationsCodexMappings = __this_11;
  func_0x00018044ee10(&this->SpecialisationsCodexMappings,__this_11);
  __this_12 = (System_Collections_Generic_List_POI_CodexSaveDataEntry__o *)
              func_0x00018044fd60(System_Collections_Generic_List<POI_CodexSaveDataEntry>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_12,
             _Method_System_Collections_Generic_List<POI_CodexSaveDataEntry>__ctor__);
  this->_pois = __this_12;
  func_0x00018044ee10(&this->_pois,__this_12);
  __this_13 = (System_Collections_Generic_Dictionary_EPointOfInterest__POI_CodexSaveDataEntry__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_13,
             _Method_System_Collections_Generic_Dictionary<EPointOfInterest__POI_CodexSaveDataEntry>__ctor__
            );
  this->PoiCodexMappings = __this_13;
  func_0x00018044ee10(&this->PoiCodexMappings);
  SStackX_8._dateData = 0;
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->super.OriginalCreationTime.fields._dateData = (uint64_t)SVar1.fields._dateData;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  return;
}


