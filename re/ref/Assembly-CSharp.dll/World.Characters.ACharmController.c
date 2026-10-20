// RVA 0x6e65a0


int32_t World_Characters_ACharmController__get_CurrentNumCharmedEnemies
                  (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_currentCharmedAllies;
  if (pSVar1 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6e6630


World_Characters_IStatCharacter_o *
World_Characters_ACharmController__get_RootCharmedBy
          (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  longlong lVar7;
  VirtualInvokeData *pVVar8;
  longlong *plVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  int iVar11;
  
  pWVar6 = (World_Characters_IStatCharacter_o *)
           (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  lVar7 = (*(__this->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_CharmedBy.method);
  if (lVar7 == 0) {
                                            pWVar6 = (World_Characters_IStatCharacter_o *)
             (*(__this->klass->vtable)._7_unknown.methodPtr)
                       (__this,(__this->klass->vtable)._7_unknown.method);
    return pWVar6;
  }
  iVar11 = 5;
  if (pWVar6 != (World_Characters_IStatCharacter_o *)0x0) {
    for (; -1 < iVar11; iVar11 = iVar11 + -1) {
      if (pWVar6 == (World_Characters_IStatCharacter_o *)0x0) {
LAB_1806e6772:
        FUN_18044fdc0();
        pcVar4 = (code *)swi(3);
        pWVar6 = (World_Characters_IStatCharacter_o *)(*pcVar4)();
        return pWVar6;
      }
      pWVar2 = pWVar6->klass;
      uVar5 = 0;
      uVar1._0_1_ = (pWVar2->_2).rank;
      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar5].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar8 = pWVar2->vtable + (pIVar3[uVar5].offset + 7);
            goto LAB_1806e66f6;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar6,World_Characters_IStatCharacter_TypeInfo,7)
      ;
LAB_1806e66f6:
      plVar9 = (longlong *)(*pVVar8->methodPtr)(pWVar6,pVVar8->method);
      if (plVar9 == (longlong *)0x0) goto LAB_1806e6772;
      pWVar10 = (World_Characters_IStatCharacter_o *)
                (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
      if (pWVar10 == (World_Characters_IStatCharacter_o *)0x0) {
        return pWVar6;
      }
      pWVar6 = pWVar10;
    }
  }
  return pWVar6;
}


// RVA 0x6e65e0


bool World_Characters_ACharmController__get_IsAtCharmLimit
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
  iVar2 = (*(__this->klass->vtable)._8_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._8_unknown.method);
  return iVar2 <= iVar1;
}


// RVA 0x6e60e0


void World_Characters_ACharmController__Start
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  lVar4 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._7_unknown.method);
  if (lVar4 != 0) {
    lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,lVar4);
    uVar5 = func_0x00018044fd60(System_Func<GameObject__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x228) = uVar5;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)(lVar4 + 0x228U >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar2 == *puVar1;
          if (bVar7) {
            *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x228U >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e59a0


void World_Characters_ACharmController__OnDestroy
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_AIDetectionController__o *pHVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_Object_o *x;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  
  pHVar1 = this->CharmedEnemy;
  if (pHVar1 != (Helpers_Events_Event_AIDetectionController__o *)0x0) {
    Helpers_Events_BaseEvent__RemoveAllListeners
              ((Helpers_Events_BaseEvent_o *)pHVar1);
    pHVar1 = this->UncharmedEnemy;
    if (pHVar1 != (Helpers_Events_Event_AIDetectionController__o *)0x0) {
      Helpers_Events_BaseEvent__RemoveAllListeners
                ((Helpers_Events_BaseEvent_o *)pHVar1);
      lVar4 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._7_unknown.method);
      if (lVar4 == 0) {
        return;
      }
      lVar4 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._7_unknown.method);
      if (lVar4 != 0) {
        x = (UnityEngine_Object_o *)FUN_180003600(3);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          return;
        }
        lVar4 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                          (__this,(__this->klass->vtable)._7_unknown.method);
        if ((lVar4 != 0) &&
           (lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,lVar4), lVar4 != 0)) {
          pSVar6 = *(System_Delegate_o **)(lVar4 + 0x158);
          pSVar5 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                      );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pSVar6 = System_Delegate__Remove(pSVar6,pSVar5);
          if (pSVar6 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar4 + 0x158) = 0;
          }
          else {
            pSVar5 = (System_Delegate_o *)0x0;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar5 = pSVar6;
            }
            if (pSVar5 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            *(System_Delegate_o **)(lVar4 + 0x158) = pSVar5;
            pSVar5 = (System_Delegate_o *)0x0;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar5 = pSVar6;
            }
            if (pSVar5 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(lVar4 + 0x158);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e5b90


void World_Characters_ACharmController__OnDisable
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_AIDetectionController__o *pSVar2;
  longlong *plVar3;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  Helpers_Events_Event_AIDetectionController__o *__this_01;
  System_Collections_Generic_HashSet_GameObject__o *pSVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  longlong lVar8;
  longlong lVar9;
  
  this->_CurrentFocusedAttackableEntity_k__BackingField =
       (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(&this->_CurrentFocusedAttackableEntity_k__BackingField);
  pSVar2 = this->_currentCharmedAllies;
  if (pSVar2 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = this->_currentCharmedAllies;
      if (pSVar2 == (System_Collections_Generic_List_AIDetectionController__o *)0x0)
      goto code_r0x0001806e5d5b;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<DataPoint<int>>__get_Item
                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                     _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__);
      bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar7) {
        if ((x == (UnityEngine_Object_o *)0x0) ||
           (plVar3 = (longlong *)x[4].fields.m_CachedPtr, plVar3 == (longlong *)0x0))
        goto code_r0x0001806e5d5b;
        lVar8 = (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
        lVar9 = (*(__this->klass->vtable)._7_unknown.methodPtr)(__this);
        if (lVar8 == lVar9) {
          __this_00 = (World_Characters_Enemies_EnemyCharmController_o *)x[4].fields.m_CachedPtr;
          if (__this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
          goto code_r0x0001806e5d5b;
          World_Characters_Enemies_EnemyCharmController__ForceCharmedByCharacter
                    (__this_00,(World_Characters_IStatCharacter_o *)0x0);
        }
        (*(__this->klass->vtable)._15_OnLostCharmedAlly.methodPtr)
                  (__this,x,(__this->klass->vtable)._15_OnLostCharmedAlly.method);
        __this_01 = this->UncharmedEnemy;
        if (__this_01 != (Helpers_Events_Event_AIDetectionController__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)x,
                     _Method_Helpers_Events_Event<AIDetectionController>_Invoke__);
        }
      }
    }
    pSVar2 = this->_currentCharmedAllies;
    if (pSVar2 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      pSVar4 = this->_charmedAllyGameObjects;
      if (pSVar4 != (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
        if (0 < (pSVar4->fields)._lastIndex) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._slots,0,
                              (pSVar4->fields)._lastIndex);
          pSVar5 = (pSVar4->fields)._buckets;
          if (pSVar5 == (System_Int32_array *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._buckets,0,
                              (int32_t)pSVar5->max_length);
          (pSVar4->fields)._freeList = -1;
          (pSVar4->fields)._count = 0;
          (pSVar4->fields)._lastIndex = 0;
        }
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
code_r0x0001806e5d5b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e5710


bool World_Characters_ACharmController__IsWorthCheckingToAvoidDamageFromEntity
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
  return 0 < iVar1;
}


// RVA 0x6e4b10


bool World_Characters_ACharmController__CanIgnoreDamageFromTargetCallback
               (World_Characters_ACharmController_o *__this,UnityEngine_GameObject_o *target,
               MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  cVar1 = (*(__this->klass->vtable)._12_IsWorthCheckingToAvoidDamageFromEntity.methodPtr)(__this);
  if (cVar1 != '\0') {
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)target,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      bVar2 = GameObjectExtensions__TryGetIAttackableEntity(target,&pWStackX_8);
      if (bVar2) {
        uVar3 = (*(__this->klass->vtable)._13_CanIgnoreDamageFromIAttackableEntity.methodPtr)
                          (__this,pWStackX_8,
                           (__this->klass->vtable)._13_CanIgnoreDamageFromIAttackableEntity.method);
        return (bool)uVar3;
      }
    }
  }
  return false;
}


// RVA 0x6e4a90


bool World_Characters_ACharmController__CanIgnoreDamageFromIAttackableEntity
               (World_Characters_ACharmController_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  System_Collections_Generic_HashSet_GameObject__o *pSVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar3;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  if (attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
    pSVar1 = this->_charmedAllyGameObjects;
    uVar11 = FUN_180003600(1,IMonoBehaviour_TypeInfo,attackableEntity);
    lVar7 = _Method_System_Collections_Generic_HashSet<GameObject>_Contains__;
    if (pSVar1 != (System_Collections_Generic_HashSet_GameObject__o *)0x0) {
      if ((pSVar1->fields)._buckets != (System_Int32_array *)0x0) {
        iVar10 = FUN_1802020b0();
        pSVar2 = (pSVar1->fields)._buckets;
        if (pSVar2 == (System_Int32_array *)0x0) {
LAB_181c1105d:
          /*NullRef*/ THROW();
          return (bool)uVar9;
        }
        uVar13 = iVar10 % (int)pSVar2->max_length;
        if ((uint)pSVar2->max_length <= uVar13) {
LAB_181c110a0:
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar9;
        }
        uVar13 = pSVar2->m_Items[(int)uVar13] - 1;
        if (-1 < (int)uVar13) {
          pSVar3 = (pSVar1->fields)._slots;
          if (pSVar3 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c1105d;
          iVar14 = 0;
          do {
            if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c110a0;
            if (pSVar3->m_Items[uVar13].fields.hashCode == iVar10) {
              pSVar4 = (pSVar1->fields)._comparer;
              if (pSVar4 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
              goto LAB_181c1105d;
              pIVar5 = pSVar3->m_Items[uVar13].fields.value;
              lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_18044d630(lVar12);
              }
              cVar8 = FUN_180004330(0,lVar12,pSVar4,pIVar5,uVar11);
              if (cVar8 != '\0') {
                return true;
              }
            }
            if ((int)pSVar3->max_length <= iVar14) {
              uVar11 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar11);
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
            if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c110a0;
            iVar14 = iVar14 + 1;
            uVar13 = pSVar3->m_Items[uVar13].fields.next;
          } while (-1 < (int)uVar13);
        }
      }
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6e6410


bool World_Characters_ACharmController__TryCharmIgnoringChances
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *enemy,
               bool ignoreCurrentCharmCapLimit,bool allowCharmingBossesOutsideOfWildWildWorld,
               MethodInfo *method)

{
  bool bVar1;
  undefined1 uVar2;
  
  bVar1 = World_Characters_ACharmController__IsEnemyCharmable
                    (__this,enemy,ignoreCurrentCharmCapLimit,
                     allowCharmingBossesOutsideOfWildWildWorld);
  if (bVar1) {
                                            uVar2 = (*(__this->klass->vtable)._14_DoCharmEnemy.methodPtr)
                      (__this,enemy,(__this->klass->vtable)._14_DoCharmEnemy.method);
    return (bool)uVar2;
  }
  return false;
}


// RVA 0x6e5500


bool World_Characters_ACharmController__IsEnemyCharmable
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *enemy,
               bool ignoreCurrentCharmCapLimit,bool allowCharmingBossesOutsideOfWildWildWorld,
               MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  World_Characters_IStatCharacter_o *pWVar9;
  UnityEngine_Object_o *pUVar10;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_01;
  
  if ((enemy != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar1 = (enemy->fields)._enemyCharmController,
     pWVar1 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
    lVar7 = (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
    lVar8 = (*(__this->klass->vtable)._7_unknown.methodPtr)(__this);
    if (lVar7 != lVar8) {
      __this_00 = (enemy->fields)._health;
      if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_1806e5700;
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if ((bVar3) &&
         (pWVar9 = World_AI_AIDetectionController__get_EnemyCharacter(enemy),
         pWVar9 != (World_Characters_IStatCharacter_o *)0x0)) {
        pWVar9 = World_AI_AIDetectionController__get_EnemyCharacter(enemy);
        if (pWVar9 == (World_Characters_IStatCharacter_o *)0x0) goto LAB_1806e5700;
        pUVar10 = (UnityEngine_Object_o *)FUN_180003600(3);
        bVar3 = UnityEngine_Object__op_Equality
                          (pUVar10,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(enemy);
          if (bVar3) {
            if (!allowCharmingBossesOutsideOfWildWildWorld) {
              __this_01 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                       );
              if (__this_01 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
              goto LAB_1806e5700;
              bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                (__this_01,8);
              if (!bVar3) {
                return false;
              }
            }
            pUVar10 = (UnityEngine_Object_o *)
                      NonAllocExtensions__GetComponentNonAlloc<object>
                                ((UnityEngine_Component_o *)enemy,
                                 _Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__);
            bVar3 = UnityEngine_Object__op_Inequality
                              (pUVar10,(UnityEngine_Object_o *)0x0);
            if (bVar3) {
              if (pUVar10 == (UnityEngine_Object_o *)0x0) goto LAB_1806e5700;
              if (*(char *)((longlong)&pUVar10[0xe].fields.m_CachedPtr + 4) == '\0') {
                return false;
              }
            }
          }
          if (!ignoreCurrentCharmCapLimit) {
            iVar5 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                              (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method
                              );
            iVar6 = (*(__this->klass->vtable)._8_unknown.methodPtr)
                              (__this,(__this->klass->vtable)._8_unknown.method);
            if (iVar6 <= iVar5) {
              return false;
            }
          }
          return true;
        }
      }
    }
    return false;
  }
LAB_1806e5700:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6e62b0


void World_Characters_ACharmController__StopCharming
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *enemy,
               MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *pWVar1;
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Helpers_Events_Event_AIDetectionController__o *__this_02;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *item;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  if ((enemy != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar1 = (enemy->fields)._enemyCharmController,
     pWVar1 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
    lVar4 = (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
    lVar5 = (*(__this->klass->vtable)._7_unknown.methodPtr)(__this);
    if (lVar4 == lVar5) {
      pWVar1 = (enemy->fields)._enemyCharmController;
      if (pWVar1 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) goto LAB_1806e6403;
      World_Characters_Enemies_EnemyCharmController__ForceCharmedByCharacter
                (pWVar1,(World_Characters_IStatCharacter_o *)0x0);
    }
    __this_00 = this->_currentCharmedAllies;
    if (__this_00 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)enemy,
                 _Method_System_Collections_Generic_List<AIDetectionController>_Remove__);
      __this_01 = (System_Collections_Generic_HashSet_object__o *)
                  this->_charmedAllyGameObjects;
      item = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)enemy);
      if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        System_Collections_Generic_HashSet<object>__Remove
                  (__this_01,(Il2CppObject *)item,
                   _Method_System_Collections_Generic_HashSet<GameObject>_Remove__);
        (*(__this->klass->vtable)._15_OnLostCharmedAlly.methodPtr)
                  (__this,enemy,(__this->klass->vtable)._15_OnLostCharmedAlly.method);
        __this_02 = this->UncharmedEnemy;
        if (__this_02 == (Helpers_Events_Event_AIDetectionController__o *)0x0) {
          return;
        }
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)enemy,
                   _Method_Helpers_Events_Event<AIDetectionController>_Invoke__);
        return;
      }
    }
  }
LAB_1806e6403:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e4bf0


bool World_Characters_ACharmController__DoCharmEnemy
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *enemy,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  System_Collections_Generic_List_AIDetectionController__o *__this_01;
  World_AI_AIDetectionController_array *pWVar3;
  System_Collections_Generic_HashSet_object__o *__this_02;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  Helpers_Events_Event_AIDetectionController__o *__this_03;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 uVar8;
  World_Characters_IStatCharacter_o *charmer;
  UnityEngine_GameObject_o *item;
  System_Delegate_o *pSVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar11;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar12;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar13;
  
  if (enemy != (World_AI_AIDetectionController_o *)0x0) {
    __this_00 = (enemy->fields)._enemyCharmController;
    charmer = (World_Characters_IStatCharacter_o *)
              (*(__this->klass->vtable)._7_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._7_unknown.method);
    if (__this_00 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
      bVar7 = World_Characters_Enemies_EnemyCharmController__TrySetCharmedByCharacter
                        (__this_00,charmer);
      lVar6 = _Method_System_Collections_Generic_List<AIDetectionController>_Add__;
      if (!bVar7) {
        return bVar7;
      }
      __this_01 = this->_currentCharmedAllies;
      if (__this_01 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar3 = (__this_01->fields)._items;
        if (pWVar3 != (World_AI_AIDetectionController_array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if (uVar2 < (uint)pWVar3->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            if ((uint)pWVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return (bool)uVar8;
            }
            pWVar3->m_Items[(int)uVar2] = enemy;
            func_0x00018044ee10(pWVar3->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)enemy,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          __this_02 = (System_Collections_Generic_HashSet_object__o *)
                      this->_charmedAllyGameObjects;
          item = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)enemy);
          if (__this_02 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_02,(Il2CppObject *)item,
                       _Method_System_Collections_Generic_HashSet<GameObject>_Add__);
            pMVar4 = (enemy->fields)._health;
            if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
              pMVar11 = (pMVar4->fields).OnDeath;
              pSVar9 = (System_Delegate_o *)
                       func_0x00018044fd60(
                                          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo
                                          );
              System_Threading_ParameterizedThreadStart___ctor();
              pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                        System_Delegate__Remove
                                  ((System_Delegate_o *)pMVar11,pSVar9);
              pMVar13 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
              pMVar11 = pMVar13;
              if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                (pMVar4->fields).OnDeath =
                     (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
              }
              else {
                pMVar12 = pMVar13;
                if (pMVar10->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
                  pMVar12 = pMVar10;
                }
                if (pMVar12 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar10);
                  pcVar5 = (code *)swi(3);
                  uVar8 = (*pcVar5)();
                  return (bool)uVar8;
                }
                (pMVar4->fields).OnDeath = pMVar12;
                if (pMVar10->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
                  pMVar11 = pMVar10;
                }
                if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar10,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                  ;
                  pcVar5 = (code *)swi(3);
                  uVar8 = (*pcVar5)();
                  return (bool)uVar8;
                }
              }
              func_0x00018044ee10(&(pMVar4->fields).OnDeath,pMVar11);
              pMVar4 = (enemy->fields)._health;
              if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                pMVar11 = (pMVar4->fields).OnDeath;
                pSVar9 = (System_Delegate_o *)
                         func_0x00018044fd60(
                                            MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo
                                            );
                System_Threading_ParameterizedThreadStart___ctor();
                pMVar11 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                          System_Delegate__Combine
                                    ((System_Delegate_o *)pMVar11,pSVar9);
                if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                  (pMVar4->fields).OnDeath =
                       (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
                }
                else {
                  pMVar10 = pMVar13;
                  if (pMVar11->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                  {
                    pMVar10 = pMVar11;
                  }
                  if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                    FUN_18044ee50(pMVar11);
                    pcVar5 = (code *)swi(3);
                    uVar8 = (*pcVar5)();
                    return (bool)uVar8;
                  }
                  (pMVar4->fields).OnDeath = pMVar10;
                  if (pMVar11->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo)
                  {
                    pMVar13 = pMVar11;
                  }
                  if (pMVar13 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
                    FUN_18044ee50(pMVar11);
                    pcVar5 = (code *)swi(3);
                    uVar8 = (*pcVar5)();
                    return (bool)uVar8;
                  }
                }
                func_0x00018044ee10(&(pMVar4->fields).OnDeath,pMVar13);
                World_Characters_ACharmController__ForceSetAggroStateForCharmedAllyToNearestEnemy
                          (__this,enemy);
                __this_03 = this->CharmedEnemy;
                if (__this_03 == (Helpers_Events_Event_AIDetectionController__o *)0x0) {
                  return bVar7;
                }
                Helpers_Events_Event<object>__Invoke
                          ((Helpers_Events_Event_T0__o *)__this_03,(Il2CppObject *)enemy,
                           _Method_Helpers_Events_Event<AIDetectionController>_Invoke__);
                return bVar7;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x6e4ef0


void World_Characters_ACharmController__ForceSetAggroStateForCharmedAllyToNearestEnemy
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *ally,
               MethodInfo *method)

{
  longlong *plVar1;
  void *pvVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  UnityEngine_Object_o *x;
  longlong lVar13;
  void *pvVar14;
  ushort uVar15;
  int iVar16;
  UnityEngine_Object_o *x_00;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  lVar8 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._7_unknown.method);
  if (lVar8 != 0) {
    pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_58,pUVar9);
      uVar5._0_4_ = (pUVar10->fields).x;
      uVar5._4_4_ = (pUVar10->fields).y;
      lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if ((**(longlong **)(lVar8 + 0xb8) != 0) &&
         (plVar1 = *(longlong **)(**(longlong **)(lVar8 + 0xb8) + 0x48), plVar1 != (longlong *)0x0))
      {
        fVar18 = 3.4028235e+38;
        x_00 = (UnityEngine_Object_o *)0x0;
        iVar16 = 0;
        do {
          lVar8 = *plVar1;
          if (*(ushort *)(lVar8 + 0x12e) != 0) {
            uVar15 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyCollection_IEnemyCharacter__c **)
                   (*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar15 * 0x10) ==
                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
                puVar11 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) *
                           0x10 + 0x138 + lVar8);
                goto code_r0x0001806e5096;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(lVar8 + 0x12e));
          }
          puVar11 = (undefined8 *)
                    FUN_18044cf50(plVar1,
                                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                 );
code_r0x0001806e5096:
          iVar7 = (*(code *)*puVar11)();
          if (iVar7 <= iVar16) {
            bVar6 = UnityEngine_Object__op_Inequality
                              (x_00,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              bVar6 = UnityEngine_Object__op_Implicit
                                ((UnityEngine_Object_o *)ally);
              if (bVar6) {
                if (ally == (World_AI_AIDetectionController_o *)0x0) break;
                bVar6 = World_AI_AIDetectionController__get_CanAttack(ally);
                if (bVar6) {
                  __this_00 = (ally->fields)._health;
                  if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
                  bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive
                                    (__this_00);
                  if (bVar6) {
                    if (x_00 == (UnityEngine_Object_o *)0x0) break;
                    iVar16 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo);
                    fVar18 = World_AI_AIDetectionController__GetCurrentAggro
                                       (ally,(World_Characters_IAttackableEntity_o *)x_00);
                    if (fVar18 < (float)iVar16) {
                      fVar18 = (float)iVar16 - fVar18;
                      fVar17 = 3.0;
                      if (3.0 <= fVar18) {
                        fVar17 = fVar18;
                      }
                      World_AI_AIDetectionController__AddAggro
                                (ally,(World_Characters_IAttackableEntity_o *)x_00,fVar17);
                    }
                  }
                }
              }
            }
            return;
          }
          lVar8 = *plVar1;
          if (*(ushort *)(lVar8 + 0x12e) != 0) {
            uVar15 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyList_IEnemyCharacter__c **)
                   (*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar15 * 0x10) ==
                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
                puVar11 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) *
                           0x10 + 0x138 + lVar8);
                goto code_r0x0001806e50f6;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(lVar8 + 0x12e));
          }
          puVar11 = (undefined8 *)
                    FUN_18044cf50(plVar1,
                                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                  ,0);
code_r0x0001806e50f6:
          plVar12 = (longlong *)(*(code *)*puVar11)(plVar1,iVar16,puVar11[1]);
          if (plVar12 == (longlong *)0x0) break;
          lVar8 = *plVar12;
          if (*(ushort *)(lVar8 + 0x12e) != 0) {
            uVar15 = 0;
            do {
              if (*(World_Characters_Enemies_IEnemyCharacter_c **)
                   (*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar15 * 0x10) ==
                  World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
                puVar11 = (undefined8 *)
                          ((longlong)
                           (*(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) + 4
                           ) * 0x10 + 0x138 + lVar8);
                goto code_r0x0001806e5159;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(lVar8 + 0x12e));
          }
          puVar11 = (undefined8 *)
                    FUN_18044cf50(plVar12,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
code_r0x0001806e5159:
          x = (UnityEngine_Object_o *)(*(code *)*puVar11)(plVar12);
          bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            if ((x == (UnityEngine_Object_o *)0x0) ||
               (plVar12 = (longlong *)x[4].fields.m_CachedPtr, plVar12 == (longlong *)0x0)) break;
            lVar8 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
            lVar13 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                               (__this,(__this->klass->vtable)._7_unknown.method);
            if ((lVar8 != lVar13) && (pvVar2 = x[0x15].monitor, pvVar2 != (void *)0x0)) {
              pvVar14 = (void *)(*(__this->klass->vtable)._7_unknown.methodPtr)
                                          (__this,(__this->klass->vtable)._7_unknown.method);
              if (pvVar2 == pvVar14) {
                pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
                pUVar10 = UnityEngine_Transform__get_position(aUStack_58,pUVar9);
                uVar4._0_4_ = (pUVar10->fields).x;
                uVar4._4_4_ = (pUVar10->fields).y;
                fVar17 = (float)FUN_1805a3020(uVar5,uVar4);
                if (fVar17 < fVar18) {
                  x_00 = x;
                  fVar18 = fVar17;
                }
              }
            }
          }
          iVar16 = iVar16 + 1;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e5400


void World_Characters_ACharmController__GuaranteeMinimumAggroTowardsTarget
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *ally,
               World_Characters_IAttackableEntity_o *target,float minAggro,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)ally);
  if (bVar2) {
    if (ally == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806e54f1:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = World_AI_AIDetectionController__get_CanAttack(ally);
    if (bVar2) {
      __this_00 = (ally->fields)._health;
      if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806e54f1;
      bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (bVar2) {
        if (target == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x0001806e54f1;
        iVar3 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo);
        fVar4 = World_AI_AIDetectionController__GetCurrentAggro(ally,target);
        if (fVar4 < (float)iVar3) {
          fVar4 = (float)iVar3 - fVar4;
          if (minAggro <= fVar4) {
            minAggro = fVar4;
          }
          World_AI_AIDetectionController__AddAggro(ally,target,minAggro);
        }
      }
    }
  }
  return;
}


// RVA 0x6e5730


void World_Characters_ACharmController__OnCharmedEnemyDied
               (World_Characters_ACharmController_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_AIDetectionController__o *pSVar1;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_UsageHint__o *pSVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_Event_AIDetectionController__o *__this_01;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x_00;
  UnityEngine_GameObject_o *item;
  UnityEngine_Transform_o *transform;
  System_String_o *pSVar5;
  
  pSVar1 = this->_currentCharmedAllies;
  if (pSVar1 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pSVar1 = this->_currentCharmedAllies;
      if (pSVar1 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
      x_00 = (UnityEngine_Object_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__);
      bVar4 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pSVar2 = (System_Collections_Generic_List_UsageHint__o *)
                 this->_currentCharmedAllies;
        if ((pSVar2 == (System_Collections_Generic_List_UsageHint__o *)0x0) ||
           (System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (pSVar2,index,
                       _Method_System_Collections_Generic_List<AIDetectionController>_RemoveAt__),
           health == (MoreMountains_TopDownEngine_Health_o *)0x0)) break;
        transform = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)health);
        pSVar5 = GameObjectExtensions__GetSceneFullPath(transform);
        pSVar5 = System_String__Concat
                           (_Str_Missing_enemy_found_while_trying_to_uncharm_due_to_death_of_,pSVar5
                            );
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
      }
      else {
        if (x_00 == (UnityEngine_Object_o *)0x0) break;
        x = (UnityEngine_Object_o *)x_00[4].monitor;
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)health);
        if (bVar4) {
          pSVar2 = (System_Collections_Generic_List_UsageHint__o *)
                   this->_currentCharmedAllies;
          if (pSVar2 == (System_Collections_Generic_List_UsageHint__o *)0x0) break;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (pSVar2,index,
                     _Method_System_Collections_Generic_List<AIDetectionController>_RemoveAt__);
          __this_00 = (System_Collections_Generic_HashSet_object__o *)
                      this->_charmedAllyGameObjects;
          item = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)x_00);
          if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
          System_Collections_Generic_HashSet<object>__Remove
                    (__this_00,(Il2CppObject *)item,
                     _Method_System_Collections_Generic_HashSet<GameObject>_Remove__);
          (*(__this->klass->vtable)._15_OnLostCharmedAlly.methodPtr)
                    (__this,x_00,(__this->klass->vtable)._15_OnLostCharmedAlly.method);
          __this_01 = this->UncharmedEnemy;
          if (__this_01 != (Helpers_Events_Event_AIDetectionController__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)x_00,
                       _Method_Helpers_Events_Event<AIDetectionController>_Invoke__);
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e5d70


void World_Characters_ACharmController__OnLostCharmedAlly
               (World_Characters_ACharmController_o *__this,World_AI_AIDetectionController_o *enemy,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if ((enemy == (World_AI_AIDetectionController_o *)0x0) ||
     (pMVar4 = (enemy->fields)._health, pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pMVar4->fields).OnDeath;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
           System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
  if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
    (pMVar4->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnDeath = pMVar7;
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnDeath;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x6e5e80


void World_Characters_ACharmController__OnTookHit
               (World_Characters_ACharmController_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int32_t iStack_10;
  undefined4 uStack_c;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  iVar2 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)(__this);
  if (iVar2 != 0) {
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                       (UnityEngine_Object_o *)0x0);
    if (!bVar1) {
      bVar1 = GameObjectExtensions__TryGetIAttackableEntity
                        ((hitResponseInfo->fields).Instigator,&pWStackX_8);
      if (bVar1) {
        uStack_28 = *(undefined4 *)&(hitResponseInfo->fields).Instigator;
        uStack_24 = *(undefined4 *)((longlong)&(hitResponseInfo->fields).Instigator + 4);
        fStack_20 = (hitResponseInfo->fields).RequestedDamage;
        fStack_1c = (hitResponseInfo->fields).DamageBeforeDamageMitigation;
        fStack_18 = (hitResponseInfo->fields).FinalCalculatedDamageToDeal;
        fStack_14 = (hitResponseInfo->fields).ActualDamageTaken;
        iStack_10 = (hitResponseInfo->fields).DamageMode;
        uStack_c._0_1_ = (hitResponseInfo->fields).DidAvoidDamage;
        uStack_c._1_1_ = (hitResponseInfo->fields).DidPierce;
        uStack_c._2_2_ = *(undefined2 *)&(hitResponseInfo->fields).field_0x1e;
        (*(__this->klass->vtable)._16_RespondToBeingHit.methodPtr)
                  (__this,pWStackX_8,&uStack_28,(__this->klass->vtable)._16_RespondToBeingHit.method
                  );
      }
    }
  }
  return;
}


// RVA 0x6e5f60


void World_Characters_ACharmController__RespondToBeingHit
               (World_Characters_ACharmController_o *__this,
               World_Characters_IAttackableEntity_o *attacker,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_List_AIDetectionController__o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  World_AI_AIDetectionController_o *__this_00;
  uint uVar6;
  ulonglong uVar7;
  int index;
  bool bVar8;
  float aggro;
  
  lVar5 = func_0x00018044ee90(float___TypeInfo,3);
  if (lVar5 != 0) {
    fVar1 = (hitResponseInfo->fields).RequestedDamage;
    aggro = (hitResponseInfo->fields).ActualDamageTaken;
    if (((*(int *)(lVar5 + 0x18) == 0) ||
        (*(float *)(lVar5 + 0x20) = aggro, *(uint *)(lVar5 + 0x18) < 2)) ||
       (*(float *)(lVar5 + 0x24) = fVar1, *(uint *)(lVar5 + 0x18) < 3)) {
code_r0x0001806e60d8:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(undefined4 *)(lVar5 + 0x28) = 0x3f800000;
    uVar2 = *(uint *)(lVar5 + 0x18);
    if (uVar2 == 0) {
      aggro = 0.0;
    }
    else {
      uVar7 = 1;
      bVar8 = 1 < uVar2;
      if (1 < (int)uVar2) {
        do {
          if (!bVar8) goto code_r0x0001806e60d8;
          if (aggro < *(float *)(lVar5 + 0x20 + uVar7 * 4)) {
            aggro = *(float *)(lVar5 + 0x20 + uVar7 * 4);
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          bVar8 = uVar6 < uVar2;
        } while ((int)uVar6 < (int)uVar2);
      }
    }
    index = 0;
    pSVar3 = this->_currentCharmedAllies;
    while (pSVar3 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      if ((pSVar3->fields)._size <= index) {
        return;
      }
      pSVar3 = this->_currentCharmedAllies;
      if ((pSVar3 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) ||
         (__this_00 = (World_AI_AIDetectionController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                 _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                                ), __this_00 == (World_AI_AIDetectionController_o *)0x0)) break;
      World_AI_AIDetectionController__AddAggro(__this_00,attacker,aggro);
      World_AI_AIDetectionController__PreventFleeingFromTarget(__this_00,attacker)
      ;
      index = index + 1;
      pSVar3 = this->_currentCharmedAllies;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e49d0


float World_Characters_ACharmController__CalculateAggroToAlliesAddOnBeingHit
                (World_Characters_ACharmController_o *__this,
                MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  float fVar7;
  
  lVar3 = func_0x00018044ee90(float___TypeInfo,3);
  if (lVar3 == 0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar7 = (float)(*pcVar2)();
    return fVar7;
  }
  if (*(int *)(lVar3 + 0x18) != 0) {
    *(float *)(lVar3 + 0x20) = (hitResponseInfo->fields).ActualDamageTaken;
    if ((1 < *(uint *)(lVar3 + 0x18)) &&
       (*(float *)(lVar3 + 0x24) = (hitResponseInfo->fields).RequestedDamage,
       2 < *(uint *)(lVar3 + 0x18))) {
      *(undefined4 *)(lVar3 + 0x28) = 0x3f800000;
      uVar1 = *(uint *)(lVar3 + 0x18);
      if (uVar1 == 0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(lVar3 + 0x20);
        uVar5 = 1;
        bVar6 = 1 < uVar1;
        if (1 < (int)uVar1) {
          while (bVar6) {
            if (fVar7 < *(float *)(lVar3 + 0x20 + uVar5 * 4)) {
              fVar7 = *(float *)(lVar3 + 0x20 + uVar5 * 4);
            }
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
            bVar6 = uVar4 < uVar1;
            if ((int)uVar1 <= (int)uVar4) {
              return fVar7;
            }
          }
          goto code_r0x0001806e4a8a;
        }
      }
      return fVar7;
    }
  }
code_r0x0001806e4a8a:
  FUN_18044fdb0();
  pcVar2 = (code *)swi(3);
  fVar7 = (float)(*pcVar2)();
  return fVar7;
}


// RVA 0x6e6460


void World_Characters_ACharmController___ctor
               (World_Characters_ACharmController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->_currentCharmedAllies = __this_00;
  func_0x00018044ee10(&this->_currentCharmedAllies,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GameObject>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<GameObject>__ctor__);
  this->_charmedAllyGameObjects =
       (System_Collections_Generic_HashSet_GameObject__o *)__this_01;
  func_0x00018044ee10(&this->_charmedAllyGameObjects,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->CharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->CharmedEnemy,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->UncharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->UncharmedEnemy,pHVar1);
  return;
}


