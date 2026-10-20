// RVA 0x6e8e70


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__SetOwner
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,newOwner,handleWeapon
             );
  if ((this->super._StatCharacterOwner_k__BackingField !=
       (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_00 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    pWVar5 = (World_AI_AIDetectionController_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,
                        _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
    ppWVar1 = &this->_ownAiDetectionController;
    this->_ownAiDetectionController = pWVar5;
    if (_DAT_184bfa5b8 != 0) {
      uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
        LOCK();
        bVar7 = uVar3 == *puVar2;
        if (bVar7) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar7);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8be0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__OnEnable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *__this_00;
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  World_Characters_Enemies_IEnemyCharacter_o *apWStackX_8 [2];
  
  __this_00 = this->_enemyTriggerCollider;
  if (__this_00 == (UnityEngine_CircleCollider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_CircleCollider2D__set_radius
            (__this_00,this->_maxDistanceToFindCharmableTargets);
  apWStackX_8[0] = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  if (this->super._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    pWVar1 = this->_ownAiDetectionController;
    if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
       (pWVar2 = (pWVar1->fields)._enemyCharmController,
       pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
      FUN_18044fdc0(__this,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar5 = (*(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
    iVar6 = (*(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
    if (iVar5 < iVar6) {
      bVar4 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                        (__this,apWStackX_8);
      goto code_r0x0001806e8df0;
    }
  }
  bVar4 = false;
code_r0x0001806e8df0:
  this->super.super.WeaponCurrentlyActive = bVar4;
  fVar7 = UnityEngine_Time__get_time();
  this->_timeToNextReevaluate = fVar7 + this->_frequencyToReEvaluateCanUse;
  return;
}


// RVA 0x6e8ac0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__OnDestroy
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDestroy
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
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


// RVA 0x6e89f0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde7a4 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_<CoLaunchAttack>d__22_TypeInfo
                 );
    cRam0000000184bde7a4 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_<CoLaunchAttack>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6e8f40


bool World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,World_Characters_Enemies_IEnemyCharacter_o **bestCharmTarget,
               MethodInfo *method)

{
  float *pfVar1;
  World_MapGeneration_GridCellId_Fields WVar2;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *pWVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  int32_t iVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar17;
  UnityEngine_Object_o *pUVar18;
  World_MapGeneration_MapGenerator_o *__this_02;
  MoreMountains_TopDownEngine_Health_o *__this_03;
  int index;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  *bestCharmTarget = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  func_0x00018044ee10(bestCharmTarget,0);
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar7) {
    return false;
  }
  if (((this->super._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) &&
      (pUVar13 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
      pUVar13 != (UnityEngine_Transform_o *)0x0)) &&
     (pUVar14 = UnityEngine_Transform__get_position(aUStack_78,pUVar13),
     this->super._StatCharacterOwner_k__BackingField !=
     (World_Characters_IStatCharacter_o *)0x0)) {
    uVar6._0_4_ = (pUVar14->fields).x;
    uVar6._4_4_ = (pUVar14->fields).y;
    lVar15 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
    if (lVar15 != 0) {
      WVar2 = *(World_MapGeneration_GridCellId_Fields *)(lVar15 + 0x28);
      lVar15 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_18044d630(lVar15);
      }
      lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_18044d630(lVar15);
      }
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar15 + 0xb8) !=
          (World_MapGeneration_MapGenerator_o *)0x0) {
        fVar20 = -3.4028235e+38;
        bVar7 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                          ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar15 + 0xb8),
                           (World_MapGeneration_GridCellId_o)WVar2);
        index = 0;
        pSVar3 = this->_nearbyEnemies;
        while (pSVar3 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
          if ((pSVar3->fields)._size <= index) {
            return *bestCharmTarget != (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
          }
          __this_00 = (System_Collections_Generic_List_object__o *)this->_nearbyEnemies;
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_00,index,
                               _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__);
          if (((pIVar16 != (Il2CppObject *)0x0) &&
              (cVar8 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pIVar16),
              cVar8 == '\0')) &&
             ((cVar8 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,pIVar16),
              cVar8 != '\0' &&
              (pIVar16 != (Il2CppObject *)this->super._StatCharacterOwner_k__BackingField
              )))) {
            __this_01 = (World_AI_AIDetectionController_o *)
                        FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pIVar16);
            if (__this_01 == (World_AI_AIDetectionController_o *)0x0) break;
            bVar9 = World_AI_AIDetectionController__get_CanAttack(__this_01);
            if ((bVar9) &&
               (pWVar17 = World_AI_AIDetectionController__get_EnemyCharacter
                                    (__this_01),
               pWVar17 != (World_Characters_IStatCharacter_o *)0x0)) {
              pWVar17 = World_AI_AIDetectionController__get_EnemyCharacter
                                  (__this_01);
              if (pWVar17 == (World_Characters_IStatCharacter_o *)0x0) break;
              pUVar18 = (UnityEngine_Object_o *)FUN_180003600(3);
              bVar9 = UnityEngine_Object__op_Equality
                                (pUVar18,(UnityEngine_Object_o *)0x0);
              if (!bVar9) {
                bVar9 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                  (__this_01);
                if (bVar9) {
                  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 8)
                  {
                    pUVar18 = (UnityEngine_Object_o *)
                              NonAllocExtensions__GetComponentNonAlloc<object>
                                        ((UnityEngine_Component_o *)__this_01,
                                         _Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__
                                        );
                    bVar9 = UnityEngine_Object__op_Equality
                                      (pUVar18,(UnityEngine_Object_o *)0x0);
                    if (!bVar9) {
                      if (pUVar18 == (UnityEngine_Object_o *)0x0) break;
                      if ((bool)*(char *)((longlong)&pUVar18[0xe].fields.m_CachedPtr + 4) != bVar9)
                      goto code_r0x0001806e92e6;
                    }
                  }
                }
                else {
code_r0x0001806e92e6:
                  lVar15 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
                  if (lVar15 == 0) break;
                  WVar2 = *(World_MapGeneration_GridCellId_Fields *)(lVar15 + 0x28);
                  __this_02 = (World_MapGeneration_MapGenerator_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__
                                           );
                  if (__this_02 == (World_MapGeneration_MapGenerator_o *)0x0) break;
                  bVar9 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                    (__this_02,(World_MapGeneration_GridCellId_o)WVar2);
                  if (bVar7 == bVar9) {
                    pUVar13 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                    if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                    UnityEngine_Transform__get_position(aUStack_78,pUVar13);
                    fVar19 = (float)FUN_1805a3020(uVar6);
                    pfVar1 = &this->_maxDistanceToFindCharmableTargets;
                    if (fVar19 < *pfVar1 || fVar19 == *pfVar1) {
                      pWVar4 = (__this_01->fields)._enemyCharmController;
                      if (pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) break;
                      bVar9 = false;
                      bVar10 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                                         (pWVar4);
                      if (bVar10) {
                        pWVar4 = (__this_01->fields)._enemyCharmController;
                        if (pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) break;
                        bVar10 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                                           (pWVar4);
                        if (bVar10) {
                          if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          bVar9 = World_Characters_PlayerCharacter__get_IsSpawned()
                          ;
                          if (bVar9) {
                            if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            lVar15 = FUN_1805a2f60(0);
                            if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x298) == 0)) break;
                            pUVar18 = *(UnityEngine_Object_o **)
                                       (*(longlong *)(lVar15 + 0x298) + 0x78);
                            bVar9 = UnityEngine_Object__op_Equality
                                              (pUVar18,(UnityEngine_Object_o *)__this_01);
                            if (bVar9) goto code_r0x0001806e94d5;
                          }
                          bVar9 = true;
                        }
                        else {
                          pWVar4 = (__this_01->fields)._enemyCharmController;
                          if (pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
                          break;
                          pWVar17 = World_Characters_ACharmController__get_RootCharmedBy
                                              ((World_Characters_ACharmController_o *)pWVar4);
                          if (pWVar17 == this->super._StatCharacterOwner_k__BackingField)
                          goto code_r0x0001806e94d5;
                        }
                      }
                      __this_03 = (MoreMountains_TopDownEngine_Health_o *)
                                  FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar16);
                      if (__this_03 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
                      fVar19 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                                         (__this_03);
                      iVar12 = World_AI_AIDetectionController__get_ApexRank
                                         (__this_01);
                      fVar19 = (float)iVar12 * fVar19;
                      if (bVar9) {
                        fVar19 = fVar19 * this->_charmPlayerAllyScoreMultiplier;
                      }
                      if ((fVar20 < fVar19) && (0.0 < fVar19)) {
                        *bestCharmTarget = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar16;
                        func_0x00018044ee10(bestCharmTarget,pIVar16);
                        fVar20 = fVar19;
                      }
                    }
                  }
                }
              }
            }
          }
code_r0x0001806e94d5:
          index = index + 1;
          pSVar3 = this->_nearbyEnemies;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x6e8f20


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControlActive = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8a60


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControlActive = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8af0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_c *pWVar2;
  UnityEngine_Animator_o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  World_AI_AIDetectionController_o *pWVar4;
  World_Characters_Enemies_EnemyCharmController_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  
  if (cRam0000000184bde7a6 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEnemyCharacter>_Clear__);
    cRam0000000184bde7a6 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (this->_attackInProgress != false) {
    pWVar2 = __this->klass;
    this->_attackInProgress = false;
    (*(pWVar2->vtable)._86_EndAttackSignalling.methodPtr)
              (__this,(pWVar2->vtable)._86_EndAttackSignalling.method);
  }
  __this_00 = this->super.super._ownerAnimator;
  if (*(int *)&(
               World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
               ->_2).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                       );
  }
  if (__this_00 == (UnityEngine_Animator_o *)0x0) {
code_r0x0001806e8bd5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Animator__SetBool
            (__this_00,
             World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo->
             static_fields->CHEERLEADING_DANCE_ANIM_HASH,false);
  pSVar3 = this->_nearbyEnemies;
  if (pSVar3 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)
  goto code_r0x0001806e8bd5;
  length = (pSVar3->fields)._size;
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar3->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
  }
  if (this->super._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    pWVar4 = this->_ownAiDetectionController;
    if ((pWVar4 == (World_AI_AIDetectionController_o *)0x0) ||
       (pWVar5 = (pWVar4->fields)._enemyCharmController,
       pWVar5 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
      FUN_18044fdc0(__this,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    iVar8 = (*(pWVar5->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                      (pWVar5,(pWVar5->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
    iVar9 = (*(pWVar5->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                      (pWVar5,(pWVar5->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
    if (iVar8 < iVar9) {
      bVar7 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                        (__this,(World_Characters_Enemies_IEnemyCharacter_o **)&stack0x00000008);
      goto code_r0x0001806e8df0;
    }
  }
  bVar7 = false;
code_r0x0001806e8df0:
  this->super.super.WeaponCurrentlyActive = bVar7;
  fVar10 = UnityEngine_Time__get_time();
  this->_timeToNextReevaluate = fVar10 + this->_frequencyToReEvaluateCanUse;
  return;
}


// RVA 0x6e9560


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Characters_AMovementController_o *__this_01;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._86_EndAttackSignalling.methodPtr)
            (__this,(__this->klass->vtable)._86_EndAttackSignalling.method);
  pWVar3 = this->super._StatCharacterOwner_k__BackingField;
  if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar3,0);
    __this_00 = this->_ownAiDetectionController;
    this->_attackInProgress = false;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      pWVar3 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00);
      if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
        __this_01 = (World_Characters_AMovementController_o *)FUN_180003600(2);
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          if (__this_01 == (World_Characters_AMovementController_o *)0x0) goto code_r0x0001806e965d;
          World_Characters_AMovementController__TryEnableMovement
                    (__this_01,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
        }
        return;
      }
    }
  }
code_r0x0001806e965d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8c20


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *list;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *item;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    item = UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)other,
                      _Method_UnityEngine_Component_GetComponentInChildren<IEnemyCharacter>__);
    if (item != (Il2CppObject *)0x0) {
      list = this->_nearbyEnemies;
      bVar2 = ListExtensions__AddIfNotExists<object>
                        ((System_Collections_Generic_IList_T__o *)list,item,
                         _Method_ListExtensions_AddIfNotExists<IEnemyCharacter>__);
      if (bVar2) {
        World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__ReevaluateCanUse
                  (__this);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8ce0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__OnTriggerExit2D
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *item;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    item = UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)other,
                      _Method_UnityEngine_Component_GetComponentInChildren<IEnemyCharacter>__);
    if (item != (Il2CppObject *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_nearbyEnemies;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806e8d65;
      bVar2 = System_Collections_Generic_List<object>__Remove
                        (__this_00,item,
                         _Method_System_Collections_Generic_List<IEnemyCharacter>_Remove__);
      if (bVar2) {
        World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__ReevaluateCanUse
                  (__this);
      }
    }
    return;
  }
code_r0x0001806e8d65:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8d70


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__ReevaluateCanUse
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  World_Characters_Enemies_IEnemyCharacter_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  if (this->super._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    pWVar1 = this->_ownAiDetectionController;
    if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
       (pWVar2 = (pWVar1->fields)._enemyCharmController,
       pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    iVar5 = (*(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
    iVar6 = (*(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
    if (iVar5 < iVar6) {
      bVar4 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                        (__this,&pWStackX_8);
      goto code_r0x0001806e8df0;
    }
  }
  bVar4 = false;
code_r0x0001806e8df0:
  this->super.super.WeaponCurrentlyActive = bVar4;
  fVar7 = UnityEngine_Time__get_time();
  this->_timeToNextReevaluate = fVar7 + this->_frequencyToReEvaluateCanUse;
  return;
}


// RVA 0x6e8a80


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__LateUpdate
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  World_Characters_Enemies_IEnemyCharacter_o *apWStackX_8 [2];
  
  IKVM_Reflection_MethodBase__get_MethodImplementationFlags
            ((MoreMountains_Feedbacks_MMSequencer_o *)__this);
  if (this->_attackInProgress != false) {
    return;
  }
  fVar7 = UnityEngine_Time__get_time();
  if (fVar7 < this->_timeToNextReevaluate) {
    return;
  }
  apWStackX_8[0] = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  if (this->super._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    pWVar1 = this->_ownAiDetectionController;
    if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
       (pWVar2 = (pWVar1->fields)._enemyCharmController,
       pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
      FUN_18044fdc0(__this,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar5 = (*(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
    iVar6 = (*(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
    if (iVar5 < iVar6) {
      bVar4 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__TryFindBestCharmTarget
                        (__this,apWStackX_8);
      goto code_r0x0001806e8df0;
    }
  }
  bVar4 = false;
code_r0x0001806e8df0:
  this->super.super.WeaponCurrentlyActive = bVar4;
  fVar7 = UnityEngine_Time__get_time();
  this->_timeToNextReevaluate = fVar7 + this->_frequencyToReEvaluateCanUse;
  return;
}


// RVA 0x6e8e20


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared__SetDamage
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str_Krabaroo_Cheerleading_does_not_support_damage);
  System_NotSupportedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_SetDamage__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6e96c0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_o
                *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_List_IEnemyCharacter__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_durationBeforeCharming = 1.0;
  this->_durationAfterCharming = 0.3;
  this->_chaseTargetTimeout = 4.0;
  this->_minDistanceNeededToTarget = 4.0;
  this->_maxDistanceToFindCharmableTargets = 15.0;
  this->_charmPlayerAllyScoreMultiplier = 1.5;
  this->_frequencyToReEvaluateCanUse = 1.0;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->_onAttackFinished);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  __this_02 = (System_Collections_Generic_List_IEnemyCharacter__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
  this->_nearbyEnemies = __this_02;
  func_0x00018044ee10(&this->_nearbyEnemies);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super._TimeLastUsed_k__BackingField = -100.0;
  this->super.DurationToAffectMovementSpeed = 0.5;
  this->super.IsConsideredAnActualAttack = true;
  this->super.AttackCooldown = 1.0;
  this->super.AllOtherAttacksCooldown = 0.5;
  this->super._stoppingDistanceRange.fields.x = 0.0;
  this->super._stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_00,in_R8,in_R9,unaff_RDI);
  this->super.super.WeaponCurrentlyActive = true;
  this->super.super.InputAuthorized = true;
  this->super.super.TriggerMode = 1;
  this->super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.BurstLength = 3;
  this->super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.MagazineSize = 0x1e;
  this->super.super.ReloadTime = 2.0;
  this->super.super.AmmoConsumedPerShot = 1;
  this->super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.WeaponShouldFlip = true;
  this->super.super._movementMultiplierStorage = 1.0;
  this->super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6e9670


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde7ab == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsCheerleading);
    cRam0000000184bde7ab = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsCheerleading);
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_CheerleadingAttack_Shared_TypeInfo->
  static_fields->CHEERLEADING_DANCE_ANIM_HASH = iVar1;
  return;
}


