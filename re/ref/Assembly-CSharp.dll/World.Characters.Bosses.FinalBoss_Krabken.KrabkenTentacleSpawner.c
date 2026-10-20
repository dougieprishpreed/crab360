// RVA 0x70e830


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__Awake
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Awake
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_StatCharacterOwner_k__BackingField;
  this->_StatCharacterOwner_k__BackingField = (World_Characters_IStatCharacter_o *)pIVar4
  ;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x70f280


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__Update
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *pWVar3;
  System_Collections_Generic_HashSet_Tentacle__o *pSVar4;
  code *pcVar5;
  UnityEngine_Vector2_o range;
  bool bVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = this->_timeTillNextTentacleSpawn;
  fVar8 = UnityEngine_Time__get_deltaTime();
  fVar9 = fVar9 - fVar8;
  this->_timeTillNextTentacleSpawn = fVar9;
  if (0.0 < fVar9) {
    return;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0) {
    bVar6 = World_CarcinisationEffects_CarcinisationEffectsManager__IsEffectActive
                      ((World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                       **(undefined8 **)(lVar7 + 0xb8),0x14);
    pWVar3 = this->_krabkenTentacleSpawnerData;
    if (pWVar3 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)0x0) {
      if (bVar6) {
        fVar9 = (pWVar3->fields)._minTimeBetweenTentacleSpawningWithMoreTentaclesEffect.fields.x;
        fVar8 = (pWVar3->fields)._minTimeBetweenTentacleSpawningWithMoreTentaclesEffect.fields.y;
      }
      else {
        fVar9 = (pWVar3->fields)._minTimeBetweenTentacleSpawning.fields.x;
        fVar8 = (pWVar3->fields)._minTimeBetweenTentacleSpawning.fields.y;
      }
      fVar1 = this->_timeTillNextTentacleSpawn;
      range.fields.y = fVar8;
      range.fields.x = fVar9;
      fVar9 = UnityRandomExtensions__GetRandomValueInRange(range);
      pWVar3 = this->_krabkenTentacleSpawnerData;
      this->_timeTillNextTentacleSpawn = fVar9 + fVar1;
      if (pWVar3 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)0x0) {
        if (bVar6) {
          iVar2 = (pWVar3->fields)._maxTentaclesWithExtraTentaclesEffect;
        }
        else {
          iVar2 = (pWVar3->fields)._maxTentacles;
        }
        pSVar4 = this->_activeTentacles;
        if (pSVar4 != (System_Collections_Generic_HashSet_Tentacle__o *)0x0) {
          if (iVar2 <= (pSVar4->fields)._count) {
            return;
          }
          World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__TrySpawnTentacle
                    (__this);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70e8f0


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__OnDeath
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  longlong *plVar2;
  System_Collections_Generic_HashSet_Tentacle__o *pSVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  System_Collections_Generic_List_TSource__o *__this_00;
  Il2CppObject *pIVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  __this_00 = System_Linq_Enumerable__ToList<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                         this->_activeTentacles,
                         _Method_System_Linq_Enumerable_ToList<Tentacle>__);
  if (__this_00 != (System_Collections_Generic_List_TSource__o *)0x0) {
    index = (__this_00->fields)._size;
    while (index = index + -1, -1 < index) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,index,
                          _Method_System_Collections_Generic_List<Tentacle>_get_Item__);
      if ((pIVar6 == (Il2CppObject *)0x0) ||
         (plVar2 = (longlong *)pIVar6[10].monitor, plVar2 == (longlong *)0x0))
      goto code_r0x00018070e9de;
      (**(code **)(*plVar2 + 0x338))(plVar2,*(undefined8 *)(*plVar2 + 0x340));
    }
    pSVar3 = this->_activeTentacles;
    if (pSVar3 != (System_Collections_Generic_HashSet_Tentacle__o *)0x0) {
      if (0 < (pSVar3->fields)._lastIndex) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._slots,0,(pSVar3->fields)._lastIndex);
        pSVar4 = (pSVar3->fields)._buckets;
        if (pSVar4 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._buckets,0,
                            (int32_t)pSVar4->max_length);
        (pSVar3->fields)._freeList = -1;
        (pSVar3->fields)._count = 0;
        (pSVar3->fields)._lastIndex = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
code_r0x00018070e9de:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70ee70


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__TrySpawnTentacle
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               MethodInfo *method)

{
  float fVar1;
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *pWVar2;
  SeededRandom_PureRandom_NonSeeded_o *pSVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  longlong lVar6;
  World_WorldStats_o *pWVar7;
  World_Characters_Enemies_EnemyDirector_o *__this_02;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *__this_03;
  World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *__this_04;
  System_Type_o *arg0;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_Exception_o *__this_05;
  uint shinyState;
  uint rank;
  float fVar10;
  World_MapGeneration_GridCellId_Fields aWStackX_18 [2];
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_38 [2];
  
  aWStack_38[0].ShinyState = 0;
  aWStackX_18[0].X = 0;
  aWStackX_18[0].Y = 0;
  aWStack_38[0].Rank = 0;
  aWStack_38[0].Archetype = 0;
  aWStack_38[0].GridCellId.fields.X = 0;
  aWStack_38[0].GridCellId.fields.Y = 0;
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar5) {
    return;
  }
  bVar5 = World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__TryGetTentacleGridCellSpawnPos
                    (__this,(World_MapGeneration_GridCellId_o *)aWStackX_18);
  if (!bVar5) {
    return;
  }
  if ((this->_StatCharacterOwner_k__BackingField !=
       (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
     __this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    bVar5 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
    if (!bVar5) {
      return;
    }
    pWVar2 = this->_krabkenTentacleSpawnerData;
    if (pWVar2 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)0x0) {
      fVar1 = (pWVar2->fields)._chanceToSpawnTentacleAsAlpha;
      shinyState = 0;
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      pSVar3 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (pSVar3 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
        fVar10 = SeededRandom_PureRandom_NonSeeded__GetNextFloat(pSVar3,0.0,1.0);
        rank = shinyState;
        if (fVar10 <= fVar1) {
          rank = 2;
        }
        lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
        if (lVar6 != 0) {
          lVar6 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
              (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
            bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                              ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                               **(undefined8 **)(lVar6 + 0xb8),0x80);
            if (!bVar5) {
              pWVar7 = World_WorldStats__get_Instance();
              if (pWVar7 == (World_WorldStats_o *)0x0) goto DAT_18070f20d;
              fVar1 = (pWVar7->fields)._chanceToSpawnShinyEnemy;
              if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
              }
              pSVar3 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
              if (pSVar3 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) goto DAT_18070f20d;
              fVar10 = SeededRandom_PureRandom_NonSeeded__GetNextFloat
                                 (pSVar3,0.0,1.0);
              shinyState = (uint)(fVar10 < fVar1);
            }
            pWVar2 = this->_krabkenTentacleSpawnerData;
            if (pWVar2 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)
                          0x0) {
              World_Characters_Enemies_EnemySpawnInfo___ctor
                        ((World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_38,
                         (World_MapGeneration_GridCellId_o)aWStackX_18[0],
                         (pWVar2->fields)._tentacleArchetypeToSpawn,rank,shinyState);
              __this_02 = (World_Characters_Enemies_EnemyDirector_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                       );
              if (__this_02 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                arg1 = (Il2CppObject *)
                       World_Characters_Enemies_EnemyDirector__CreateEnemy
                                 (__this_02,
                                  (World_MapGeneration_GridCellId_o)aWStack_38[0].GridCellId.fields,
                                  aWStack_38[0].Archetype,aWStack_38[0].Rank,
                                  aWStack_38[0].ShinyState,true);
                if (arg1 == (Il2CppObject *)0x0) {
                  return;
                }
                __this_03 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
                if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
                  __this_04 = (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *)
                              UnityEngine_GameObject__GetComponentInChildren<object>
                                        (__this_03,
                                         _Method_UnityEngine_GameObject_GetComponentInChildren<Tentacle>__
                                        );
                  bVar5 = UnityEngine_Object__op_Equality
                                    ((UnityEngine_Object_o *)__this_04,(UnityEngine_Object_o *)0x0);
                  if (bVar5) {
                    arg0 = System_Object__GetType((Il2CppObject *)__this);
                    pSVar8 = (System_String_o *)
                             func_0x00018044faf0(&Str___0___Unable_to_find_Tentacle_on__1_);
                    pSVar8 = System_String__Format
                                       (pSVar8,(Il2CppObject *)arg0,arg1);
                    uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
                    __this_05 = (System_Exception_o *)func_0x00018044fd60(uVar9);
                    System_Exception___ctor(__this_05,pSVar8);
                    uVar9 = func_0x00018044faf0(&
                                                Method_World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_TrySpawnTentacle__
                                               );
                    FUN_18044fd80(__this_05,uVar9);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  __this_00 = (System_Collections_Generic_HashSet_object__o *)
                              this->_activeTentacles;
                  if ((__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) &&
                     (System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                (__this_00,(Il2CppObject *)__this_04,
                                 _Method_System_Collections_Generic_HashSet<Tentacle>_Add__),
                     __this_04 != (World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *)0x0)) {
                    World_Characters_Bosses_FinalBoss_Krabken_Tentacle__SetKrabkenOwner
                              (__this_04,__this);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
DAT_18070f20d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70eb20


bool World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__TryGetTentacleGridCellSpawnPos
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               World_MapGeneration_GridCellId_o *spawnPos,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *pWVar4;
  World_Characters_PlayerCharacter_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_Fields range;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  longlong lVar10;
  World_MapGeneration_GridCellId_Fields cellId;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_b8 [14];
  
  pWVar4 = this->_krabkenTentacleSpawnerData;
  if (pWVar4 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)0x0) {
    range = (pWVar4->fields)._tentacleSpawnRangeFromPlayer.fields;
    __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00),
       pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      pUVar9 = UnityEngine_Transform__get_position(aUStack_b8,pUVar8);
      fVar1 = (pUVar9->fields).x;
      fVar2 = (pUVar9->fields).y;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_position(aUStack_b8,pUVar8);
        pWVar4 = this->_krabkenTentacleSpawnerData;
        if (pWVar4 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)0x0)
        {
          fVar3 = (pWVar4->fields)._tentacleMinSpawnDistanceFromBoss;
          lVar10 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630(lVar10);
          }
          lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630(lVar10);
          }
          iVar11 = 0;
          __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8);
          do {
            fVar12 = UnityRandomExtensions__GetRandomValueInRange
                               ((UnityEngine_Vector2_o)range);
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Random__get_insideUnitCircle();
            UStackX_8 = (UnityEngine_Vector2_Fields)FUN_1805f2170(&UStackX_8,0);
            fVar13 = UStackX_8.x * fVar12 + fVar1;
            fVar14 = UStackX_8.y * fVar12 + fVar2;
            fVar12 = (float)FUN_1805a3020(CONCAT44(fVar14,fVar13));
            if (fVar3 <= fVar12) {
              if (__this_01 == (World_MapGeneration_MapGenerator_o *)0x0) break;
              aUStack_b8[0].fields.z = 0.0;
              aUStack_b8[0].fields.x = fVar13;
              aUStack_b8[0].fields.y = fVar14;
              cellId = (World_MapGeneration_GridCellId_Fields)
                       World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                 (__this_01,aUStack_b8);
              bVar6 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                                (__this_01);
              if ((!bVar6) ||
                 ((bVar6 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                     (__this_01,(World_MapGeneration_GridCellId_o)cellId), bVar6 &&
                  (bVar6 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                     (__this_01,(World_MapGeneration_GridCellId_o)cellId), !bVar6)))) {
                spawnPos->fields = cellId;
                return true;
              }
            }
            iVar11 = iVar11 + 1;
            if (9 < iVar11) {
              spawnPos->fields = (World_MapGeneration_GridCellId_Fields)0x0;
              return false;
            }
          } while( true );
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x70e890


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__InformTentacleGone
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               World_Characters_Bosses_FinalBoss_Krabken_Tentacle_o *tentacle,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_Tentacle__o *pSVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar4;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  uint uVar14;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar15;
  
  lVar8 = _Method_System_Collections_Generic_HashSet<Tentacle>_Remove__;
  pSVar2 = this->_activeTentacles;
  if (pSVar2 == (System_Collections_Generic_HashSet_Tentacle__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar2->fields)._buckets != (System_Int32_array *)0x0) {
    iVar10 = FUN_1802020b0(pSVar2,tentacle,
                           *(undefined8 *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_HashSet<Tentacle>_Remove__ +
                                0x20) + 0xc0) + 0xb0));
    pSVar3 = (pSVar2->fields)._buckets;
    if (pSVar3 == (System_Int32_array *)0x0) {
LAB_181c213af:
      /*NullRef*/ THROW();
      return;
    }
    uVar13 = iVar10 % (int)pSVar3->max_length;
    if ((uint)pSVar3->max_length <= uVar13) {
LAB_181c213f2:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar14 = pSVar3->m_Items[(int)uVar13] - 1;
    if (-1 < (int)uVar14) {
      pSVar4 = (pSVar2->fields)._slots;
      if (pSVar4 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c213af;
      iVar16 = 0;
      uVar18 = 0xffffffff;
      do {
        uVar15 = (ulonglong)uVar14;
        if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
        if (pSVar4->m_Items[uVar15].fields.hashCode == iVar10) {
          pSVar5 = (pSVar2->fields)._comparer;
          if (pSVar5 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
          goto LAB_181c213af;
          pIVar6 = pSVar4->m_Items[uVar15].fields.value;
          lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          cVar9 = FUN_180004330(0,lVar11,pSVar5,pIVar6,tentacle);
          if (cVar9 != '\0') {
            if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
            uVar17 = (uint)uVar18;
            if ((int)uVar17 < 0) {
              pSVar3 = (pSVar2->fields)._buckets;
              if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181c213af;
              if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c213f2;
              pSVar3->m_Items[(int)uVar13] = pSVar4->m_Items[uVar15].fields.next + 1;
            }
            else {
              if ((uint)pSVar4->max_length <= uVar17) goto LAB_181c213f2;
              pSVar4->m_Items[(int)uVar17].fields.next = pSVar4->m_Items[uVar15].fields.next;
            }
            if (((uVar14 < (uint)pSVar4->max_length) &&
                (pSVar4->m_Items[uVar15].fields.hashCode = -1, uVar14 < (uint)pSVar4->max_length))
               && (pSVar4->m_Items[uVar15].fields.value = (Il2CppObject *)0x0,
                  uVar14 < (uint)pSVar4->max_length)) {
              pSVar4->m_Items[uVar15].fields.next = (pSVar2->fields)._freeList;
              piVar1 = &(pSVar2->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar10 = (pSVar2->fields)._count + -1;
              (pSVar2->fields)._count = iVar10;
              if (iVar10 == 0) {
                (pSVar2->fields)._lastIndex = 0;
                uVar14 = 0xffffffff;
              }
              (pSVar2->fields)._freeList = uVar14;
              return;
            }
            goto LAB_181c213f2;
          }
        }
        if ((int)pSVar4->max_length <= iVar16) {
          uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
          __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
          message = (System_String_o *)
                    func_0x00018044faf0(&
                                        Str_Operations_that_change_non_concurrent_collections_must_have_
                                       );
          System_InvalidOperationException___ctor(__this_00,message);
          FUN_18044fd80(__this_00,lVar8);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if ((uint)pSVar4->max_length <= uVar14) goto LAB_181c213f2;
        iVar16 = iVar16 + 1;
        uVar14 = pSVar4->m_Items[uVar15].fields.next;
        uVar18 = uVar15;
      } while (-1 < (int)uVar14);
    }
  }
  return;
}


// RVA 0x70e9f0


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner__OnTriggerEnter2D
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_c *pUVar2;
  void *pvVar3;
  World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Object_o *x;
  float fVar8;
  
  if ((other != (UnityEngine_Collider2D_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)other),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    bVar6 = UnityEngine_GameObject__CompareTag(pUVar7,_Str_Enemy);
    if (!bVar6) {
      return;
    }
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)other);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__GetComponentInChildren<object>
                    (pUVar7,_Method_UnityEngine_GameObject_GetComponentInChildren<Tentacle>__);
      bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        return;
      }
      if ((x != (UnityEngine_Object_o *)0x0) &&
         ((MoreMountains_TopDownEngine_Health_o *)x[7].klass !=
          (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive
                          ((MoreMountains_TopDownEngine_Health_o *)x[7].klass);
        if (!bVar6) {
          return;
        }
        pUVar2 = x[7].klass;
        if (pUVar2 != (UnityEngine_Object_c *)0x0) {
          pvVar3 = (pUVar2->_1).image;
          (**(code **)((longlong)pvVar3 + 0x338))(pUVar2,*(undefined8 *)((longlong)pvVar3 + 0x340));
          pWVar4 = this->_krabkenTentacleSpawnerData;
          if (pWVar4 != (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *)
                        0x0) {
            fVar8 = this->_timeTillNextTentacleSpawn;
            fVar1 = (pWVar4->fields)._minTimeBetweenRespawningATentacleOnCollision;
            if (fVar1 <= fVar8) {
              fVar8 = fVar1;
            }
            this->_timeTillNextTentacleSpawn = fVar8;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70f3e0


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawner_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Tentacle>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<Tentacle>__ctor__);
  this->_activeTentacles = (System_Collections_Generic_HashSet_Tentacle__o *)__this_00;
  func_0x00018044ee10(&this->_activeTentacles,__this_00);
  this->super.AbilityPermitted = true;
  return;
}


