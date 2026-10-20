// RVA 0x5bda70


bool DropItemsOnDeath__get_ShouldBeAffectedByWildBossLootDropMultiplier
               (DropItemsOnDeath_o *__this,MethodInfo *method)

{
  return this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField;
}


// RVA 0x5bda90


void DropItemsOnDeath__set_ShouldBeAffectedByWildBossLootDropMultiplier
               (DropItemsOnDeath_o *__this,bool value,MethodInfo *method)

{
  this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField = value;
  return;
}


// RVA 0x5bda60


float DropItemsOnDeath__get_JawsNeckBiteDropMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_MaxHpGainPerLevel_k__BackingField;
}


// RVA 0x5bda80


void DropItemsOnDeath__set_JawsNeckBiteDropMultiplier
               (MoreMountains_Feedbacks_MMF_TMPOutlineColor_o *__this,float value,MethodInfo *method
               )

{
  this->Duration = value;
  return;
}


// RVA 0x5bd610


void DropItemsOnDeath__PreInitialization(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  ushort uVar14;
  ushort uVar15;
  char cVar8;
  bool bVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  undefined8 uVar11;
  VirtualInvokeData *pVVar12;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar13;
  System_Action_o *listener;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  World_Statuses_StatusController_o *__this_01;
  
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar2 = this->super._character;
  pWVar10 = (World_Characters_IStatCharacter_o *)
            func_0x00018044ee30(pMVar2,World_Characters_IStatCharacter_TypeInfo);
  this->_statCharacter = pWVar10;
  uVar11 = func_0x00018044ee30(pMVar2,World_Characters_IStatCharacter_TypeInfo);
  func_0x00018044ee10(&this->_statCharacter,uVar11);
  pWVar10 = this->_statCharacter;
  if (pWVar10 == (World_Characters_IStatCharacter_o *)0x0) {
    cVar8 = '\0';
  }
  else {
    cVar8 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pWVar10);
  }
  if (((this->_waitForDeathAnimationToComplete &
       pWVar10 != (World_Characters_IStatCharacter_o *)0x0) == 0) || (cVar8 != '\0')) {
    bVar9 = true;
  }
  else {
    pWVar3 = this->_statCharacter;
    if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001805bd9ca;
    pWVar4 = pWVar3->klass;
    pHVar5 = this->_eventBinder;
    uVar15._0_1_ = (pWVar4->_2).rank;
    uVar15._1_1_ = (pWVar4->_2).minimumAlignment;
    if (uVar15 != 0) {
      pIVar6 = (pWVar4->_1).interfaceOffsets;
      uVar14 = 0;
      do {
        if (pIVar6[uVar14].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar12 = pWVar4->vtable + (pIVar6[uVar14].offset + 0x20);
          goto code_r0x0001805bd785;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar15);
    }
    pVVar12 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar3,World_Characters_IStatCharacter_TypeInfo,0x20);
code_r0x0001805bd785:
    pHVar13 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              (*pVVar12->methodPtr)(pWVar3,pVVar12->method);
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805bd9ca;
    Helpers_Events_EventBinder__Bind<int>
              (pHVar5,pHVar13,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
    bVar9 = false;
  }
  this->_dropOnDeath = bVar9;
  if ((pWVar10 == (World_Characters_IStatCharacter_o *)0x0) || (cVar8 != '\0')) {
    return;
  }
  pWVar10 = this->_statCharacter;
  if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar4 = pWVar10->klass;
    pHVar5 = this->_eventBinder;
    uVar14._0_1_ = (pWVar4->_2).rank;
    uVar14._1_1_ = (pWVar4->_2).minimumAlignment;
    if (uVar14 != 0) {
      pIVar6 = (pWVar4->_1).interfaceOffsets;
      uVar15 = 0;
      do {
        if (pIVar6[uVar15].interfaceType ==
            (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
          pVVar12 = pWVar4->vtable + (pIVar6[uVar15].offset + 4);
          goto code_r0x0001805bd889;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar14);
    }
    pVVar12 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar10,World_Characters_IVisualStatCharacter_TypeInfo,4);
code_r0x0001805bd889:
    pHVar13 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              (*pVVar12->methodPtr)(pWVar10,pVVar12->method);
    __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
    System_Action<int>___ctor
              (__this_00,(Il2CppObject *)__this,_Method_DropItemsOnDeath_OnStatusAdded__);
    if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar5,pHVar13,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
      pWVar10 = this->_statCharacter;
      if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
        pWVar4 = pWVar10->klass;
        uVar1._0_1_ = (pWVar4->_2).rank;
        uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar6 = (pWVar4->_1).interfaceOffsets;
          uVar15 = 0;
          do {
            if (pIVar6[uVar15].interfaceType ==
                (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
              pVVar12 = pWVar4->vtable + (pIVar6[uVar15].offset + 3);
              goto code_r0x0001805bd945;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar1);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar10,World_Characters_IVisualStatCharacter_TypeInfo);
code_r0x0001805bd945:
        __this_01 = (World_Statuses_StatusController_o *)
                    (*pVVar12->methodPtr)(pWVar10,pVVar12->method);
        if (__this_01 != (World_Statuses_StatusController_o *)0x0) {
          bVar9 = World_Statuses_StatusController__HasStatus(__this_01,0x100);
          if (!bVar9) {
            return;
          }
          this->_wasTracked = true;
          return;
        }
      }
    }
  }
code_r0x0001805bd9ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bd600


void DropItemsOnDeath__OnStatusAdded(DropItemsOnDeath_o *__this,int32_t status,MethodInfo *method)

{
  if (status == 0x100) {
    this->_wasTracked = true;
  }
  return;
}


// RVA 0x5bd5e0


void DropItemsOnDeath__OnEnable(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->_droppedBossFruit = false;
  return;
}


// RVA 0x5bd5c0


void DropItemsOnDeath__OnDisable(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->_JawsNeckBiteDropMultiplier_k__BackingField = 1.0;
  return;
}


// RVA 0x5bd570


void DropItemsOnDeath__OnDestroy(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppWVar1 = &this->_statCharacter;
  this->_statCharacter = (World_Characters_IStatCharacter_o *)0x0;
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


// RVA 0x5bd540


void DropItemsOnDeath__OnDeath
               (DropItemsOnDeath_o *__this,MoreMountains_TopDownEngine_Health_o *health,
               MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  World_Items_FoodDropChancesData_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector2_Fields UVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  int32_t iVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  World_WorldStats_o *pWVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  World_Items_BasicFood_o *pWVar17;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar18;
  longlong lVar19;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *pUVar20;
  System_String_o *message;
  uint uVar21;
  World_Characters_IStatCharacter_o *pWVar23;
  double dVar24;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields aUStackX_18 [2];
  UnityEngine_Vector3_o aUStack_78 [6];
  undefined *puStack_30;
  World_Characters_IStatCharacter_o *pWVar22;
  
  puStack_30 = &UNK_1805bd551;
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  if (this->_dropOnDeath == false) {
    return;
  }
  if (DAT_184bddba9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set);
    DAT_184bddba9 = '\x01';
  }
  pWVar4 = this->_dropChancesData;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  aUStackX_18[0].x = 0.0;
  aUStackX_18[0].y = 0.0;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pUVar20 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_GameObject_o *)0x0) {
      pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar20,0);
      message = System_String__Format
                          (_Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set,
                           (Il2CppObject *)arg0,pIVar18);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
  }
  else {
    pWVar4 = this->_dropChancesData;
    if ((pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) &&
       (iVar11 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar4),
       this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) {
      cVar10 = FUN_180003600();
      pWVar23 = (World_Characters_IStatCharacter_o *)0x0;
      if (cVar10 == '\0') {
        pWVar22 = this->_statCharacter;
        if (pWVar22 == (World_Characters_IStatCharacter_o *)0x0) goto LAB_1805bd51a;
        bVar2 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
        if (((pWVar22->klass->_2).naturalAligment < bVar2) ||
           ((pWVar22->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo))
        goto LAB_1805bd51a;
        pWVar13 = pWVar23;
        if ((pWVar22->klass->_2).typeHierarchy
            [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment
             - 1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
          pWVar13 = pWVar22;
        }
        if (pWVar13[0x29].klass == (World_Characters_IStatCharacter_c *)0x0) goto LAB_1805bd51a;
        bVar9 = World_AI_AIDetectionController__get_IsShiny
                          ((World_AI_AIDetectionController_o *)pWVar13[0x29].klass,(MethodInfo *)0x0
                          );
        if (bVar9) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = iVar11 * (pWVar14->fields)._shinyItemDropMultiplier;
        }
        if (this->_wasTracked != false) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = RoundingHelpers__RoundWithChanceToInt
                             ((float)iVar11 *
                              (pWVar14->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField);
        }
      }
      if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false) {
        pWVar14 = World_WorldStats__get_Instance();
        if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
        fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
        dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
        iVar11 = (int32_t)dVar24;
      }
      iVar11 = RoundingHelpers__RoundWithChanceToInt
                         ((float)iVar11 *
                          this->_JawsNeckBiteDropMultiplier_k__BackingField);
      iVar11 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                         (iVar11,1);
      pWVar22 = pWVar23;
      if (0 < iVar11) {
        do {
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
          pUVar16 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar15);
          UVar7 = *pUVar16;
          UVar8 = this->_dropRadius.fields;
          bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                             (UnityEngine_Vector2_o *)&UStackX_8,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar7 = UStackX_8;
          if (bVar9) {
            pWVar4 = this->_dropChancesData;
            pWVar17 = World_Items_FoodSpawningHelpers__CreateRandomFood
                                (pWVar4,(UnityEngine_Vector2_o)UVar7,true);
            if (pWVar17 == (World_Items_BasicFood_o *)0x0) goto LAB_1805bd51a;
            iVar3 = (pWVar17->fields)._foodType;
            if ((iVar3 == 2) || (iVar3 == 3)) {
              pMVar5 = this->super._health;
              if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_1805bd51a;
              x = (UnityEngine_Object_o *)
                  (*(pMVar5->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
              bVar9 = UnityEngine_Object__op_Equality
                                (x,(UnityEngine_Object_o *)0x0);
              if (!bVar9) {
                if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805bd51a;
                pIVar18 = UnityEngine_GameObject__GetComponentInParent<object>
                                    ((UnityEngine_GameObject_o *)x,true,
                                     _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__
                                    );
                if (pIVar18 != (Il2CppObject *)0x0) {
                  iVar12 = FUN_180003600(2);
                  (pWVar17->fields)._KilledByCharacterType_k__BackingField = iVar12;
                  goto LAB_1805bd27a;
                }
              }
              (pWVar17->fields)._KilledByCharacterType_k__BackingField = 0;
            }
          }
LAB_1805bd27a:
          uVar21 = (int)pWVar22 + 1;
          pWVar22 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
        } while ((int)uVar21 < iVar11);
      }
      pWVar4 = this->_dropChancesData;
      if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
        iVar11 = World_Items_FoodDropChancesData__get_NumMutagenToDrop(pWVar4);
        if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false)
        {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
          dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
          iVar11 = (int32_t)dVar24;
        }
        if (0 < iVar11) {
          do {
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
            pUVar16 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_78,pUVar15);
            UVar7 = *pUVar16;
            UVar8 = this->_dropRadius.fields;
            bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                              ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                               (UnityEngine_Vector2_o *)aUStackX_18,true,
                               (System_Func_Vector2__bool__o *)0x0);
            UVar7 = aUStackX_18[0];
            if (bVar9) {
              World_Items_FoodSpawningHelpers__CreateMutagenPickup
                        ((UnityEngine_Vector2_o)UVar7);
            }
            uVar21 = (int)pWVar23 + 1;
            pWVar23 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
          } while ((int)uVar21 < iVar11);
        }
        if (this->_droppedBossFruit != false) {
          return;
        }
        pWVar4 = this->_dropChancesData;
        if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
          if ((pWVar4->fields)._canDropBossFruit == false) {
            return;
          }
          lVar19 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar19 + 0xb8);
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if ((pUVar15 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar16 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(aUStack_78,pUVar15),
             __this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0)) {
            World_Characters_Enemies_EnemyDirector__DropBossFruit
                      (__this_00,(UnityEngine_Vector2_o)*pUVar16);
            return;
          }
        }
      }
    }
  }
LAB_1805bd51a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bd520


void DropItemsOnDeath__OnDeathAnimComplete(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  World_Items_FoodDropChancesData_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector2_Fields UVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  int32_t iVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  World_WorldStats_o *pWVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  World_Items_BasicFood_o *pWVar17;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar18;
  longlong lVar19;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *pUVar20;
  System_String_o *message;
  uint uVar21;
  World_Characters_IStatCharacter_o *pWVar23;
  double dVar24;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields aUStackX_18 [2];
  UnityEngine_Vector3_o aUStack_78 [6];
  World_Characters_IStatCharacter_o *pWVar22;
  
  if (this->_dropOnDeath != false) {
    return;
  }
  if (DAT_184bddba9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set);
    DAT_184bddba9 = '\x01';
  }
  pWVar4 = this->_dropChancesData;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  aUStackX_18[0].x = 0.0;
  aUStackX_18[0].y = 0.0;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pUVar20 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_GameObject_o *)0x0) {
      pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar20,0);
      message = System_String__Format
                          (_Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set,
                           (Il2CppObject *)arg0,pIVar18);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
  }
  else {
    pWVar4 = this->_dropChancesData;
    if ((pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) &&
       (iVar11 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar4),
       this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) {
      cVar10 = FUN_180003600();
      pWVar23 = (World_Characters_IStatCharacter_o *)0x0;
      if (cVar10 == '\0') {
        pWVar22 = this->_statCharacter;
        if (pWVar22 == (World_Characters_IStatCharacter_o *)0x0) goto LAB_1805bd51a;
        bVar2 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
        if (((pWVar22->klass->_2).naturalAligment < bVar2) ||
           ((pWVar22->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo))
        goto LAB_1805bd51a;
        pWVar13 = pWVar23;
        if ((pWVar22->klass->_2).typeHierarchy
            [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment
             - 1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
          pWVar13 = pWVar22;
        }
        if (pWVar13[0x29].klass == (World_Characters_IStatCharacter_c *)0x0) goto LAB_1805bd51a;
        bVar9 = World_AI_AIDetectionController__get_IsShiny
                          ((World_AI_AIDetectionController_o *)pWVar13[0x29].klass,(MethodInfo *)0x0
                          );
        if (bVar9) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = iVar11 * (pWVar14->fields)._shinyItemDropMultiplier;
        }
        if (this->_wasTracked != false) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = RoundingHelpers__RoundWithChanceToInt
                             ((float)iVar11 *
                              (pWVar14->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField);
        }
      }
      if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false) {
        pWVar14 = World_WorldStats__get_Instance();
        if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
        fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
        dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
        iVar11 = (int32_t)dVar24;
      }
      iVar11 = RoundingHelpers__RoundWithChanceToInt
                         ((float)iVar11 *
                          this->_JawsNeckBiteDropMultiplier_k__BackingField);
      iVar11 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                         (iVar11,1);
      pWVar22 = pWVar23;
      if (0 < iVar11) {
        do {
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
          pUVar16 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar15);
          UVar7 = *pUVar16;
          UVar8 = this->_dropRadius.fields;
          bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                             (UnityEngine_Vector2_o *)&UStackX_8,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar7 = UStackX_8;
          if (bVar9) {
            pWVar4 = this->_dropChancesData;
            pWVar17 = World_Items_FoodSpawningHelpers__CreateRandomFood
                                (pWVar4,(UnityEngine_Vector2_o)UVar7,true);
            if (pWVar17 == (World_Items_BasicFood_o *)0x0) goto LAB_1805bd51a;
            iVar3 = (pWVar17->fields)._foodType;
            if ((iVar3 == 2) || (iVar3 == 3)) {
              pMVar5 = this->super._health;
              if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_1805bd51a;
              x = (UnityEngine_Object_o *)
                  (*(pMVar5->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
              bVar9 = UnityEngine_Object__op_Equality
                                (x,(UnityEngine_Object_o *)0x0);
              if (!bVar9) {
                if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805bd51a;
                pIVar18 = UnityEngine_GameObject__GetComponentInParent<object>
                                    ((UnityEngine_GameObject_o *)x,true,
                                     _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__
                                    );
                if (pIVar18 != (Il2CppObject *)0x0) {
                  iVar12 = FUN_180003600(2);
                  (pWVar17->fields)._KilledByCharacterType_k__BackingField = iVar12;
                  goto LAB_1805bd27a;
                }
              }
              (pWVar17->fields)._KilledByCharacterType_k__BackingField = 0;
            }
          }
LAB_1805bd27a:
          uVar21 = (int)pWVar22 + 1;
          pWVar22 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
        } while ((int)uVar21 < iVar11);
      }
      pWVar4 = this->_dropChancesData;
      if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
        iVar11 = World_Items_FoodDropChancesData__get_NumMutagenToDrop(pWVar4);
        if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false)
        {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
          dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
          iVar11 = (int32_t)dVar24;
        }
        if (0 < iVar11) {
          do {
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
            pUVar16 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_78,pUVar15);
            UVar7 = *pUVar16;
            UVar8 = this->_dropRadius.fields;
            bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                              ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                               (UnityEngine_Vector2_o *)aUStackX_18,true,
                               (System_Func_Vector2__bool__o *)0x0);
            UVar7 = aUStackX_18[0];
            if (bVar9) {
              World_Items_FoodSpawningHelpers__CreateMutagenPickup
                        ((UnityEngine_Vector2_o)UVar7);
            }
            uVar21 = (int)pWVar23 + 1;
            pWVar23 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
          } while ((int)uVar21 < iVar11);
        }
        if (this->_droppedBossFruit != false) {
          return;
        }
        pWVar4 = this->_dropChancesData;
        if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
          if ((pWVar4->fields)._canDropBossFruit == false) {
            return;
          }
          lVar19 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar19 + 0xb8);
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if ((pUVar15 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar16 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(aUStack_78,pUVar15),
             __this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0)) {
            World_Characters_Enemies_EnemyDirector__DropBossFruit
                      (__this_00,(UnityEngine_Vector2_o)*pUVar16);
            return;
          }
        }
      }
    }
  }
LAB_1805bd51a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bce40


void DropItemsOnDeath__DropItems(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  World_Items_FoodDropChancesData_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector2_Fields UVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  int32_t iVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  World_WorldStats_o *pWVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  World_Items_BasicFood_o *pWVar17;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar18;
  longlong lVar19;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *pUVar20;
  System_String_o *message;
  uint uVar21;
  World_Characters_IStatCharacter_o *pWVar23;
  double dVar24;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields aUStackX_18 [2];
  UnityEngine_Vector3_o aUStack_78 [6];
  World_Characters_IStatCharacter_o *pWVar22;
  
  if (DAT_184bddba9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set);
    DAT_184bddba9 = '\x01';
  }
  pWVar4 = this->_dropChancesData;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  aUStackX_18[0].x = 0.0;
  aUStackX_18[0].y = 0.0;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pUVar20 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_GameObject_o *)0x0) {
      pIVar18 = (Il2CppObject *)func_0x00018347d990(pUVar20,0);
      message = System_String__Format
                          (_Str___0____1__does_not_have_a_valid_DropFoodOnDeathData_data_set,
                           (Il2CppObject *)arg0,pIVar18);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
  }
  else {
    pWVar4 = this->_dropChancesData;
    if ((pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) &&
       (iVar11 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar4),
       this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) {
      cVar10 = FUN_180003600();
      pWVar23 = (World_Characters_IStatCharacter_o *)0x0;
      if (cVar10 == '\0') {
        pWVar22 = this->_statCharacter;
        if (pWVar22 == (World_Characters_IStatCharacter_o *)0x0) goto LAB_1805bd51a;
        bVar2 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
        if (((pWVar22->klass->_2).naturalAligment < bVar2) ||
           ((pWVar22->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo))
        goto LAB_1805bd51a;
        pWVar13 = pWVar23;
        if ((pWVar22->klass->_2).typeHierarchy
            [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment
             - 1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
          pWVar13 = pWVar22;
        }
        if (pWVar13[0x29].klass == (World_Characters_IStatCharacter_c *)0x0) goto LAB_1805bd51a;
        bVar9 = World_AI_AIDetectionController__get_IsShiny
                          ((World_AI_AIDetectionController_o *)pWVar13[0x29].klass,(MethodInfo *)0x0
                          );
        if (bVar9) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = iVar11 * (pWVar14->fields)._shinyItemDropMultiplier;
        }
        if (this->_wasTracked != false) {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          iVar11 = RoundingHelpers__RoundWithChanceToInt
                             ((float)iVar11 *
                              (pWVar14->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField);
        }
      }
      if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false) {
        pWVar14 = World_WorldStats__get_Instance();
        if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
        fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
        dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
        iVar11 = (int32_t)dVar24;
      }
      iVar11 = RoundingHelpers__RoundWithChanceToInt
                         ((float)iVar11 *
                          this->_JawsNeckBiteDropMultiplier_k__BackingField);
      iVar11 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                         (iVar11,1);
      pWVar22 = pWVar23;
      if (0 < iVar11) {
        do {
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
          pUVar16 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar15);
          UVar7 = *pUVar16;
          UVar8 = this->_dropRadius.fields;
          bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                             (UnityEngine_Vector2_o *)&UStackX_8,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar7 = UStackX_8;
          if (bVar9) {
            pWVar4 = this->_dropChancesData;
            pWVar17 = World_Items_FoodSpawningHelpers__CreateRandomFood
                                (pWVar4,(UnityEngine_Vector2_o)UVar7,true);
            if (pWVar17 == (World_Items_BasicFood_o *)0x0) goto LAB_1805bd51a;
            iVar3 = (pWVar17->fields)._foodType;
            if ((iVar3 == 2) || (iVar3 == 3)) {
              pMVar5 = this->super._health;
              if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_1805bd51a;
              x = (UnityEngine_Object_o *)
                  (*(pMVar5->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
              bVar9 = UnityEngine_Object__op_Equality
                                (x,(UnityEngine_Object_o *)0x0);
              if (!bVar9) {
                if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805bd51a;
                pIVar18 = UnityEngine_GameObject__GetComponentInParent<object>
                                    ((UnityEngine_GameObject_o *)x,true,
                                     _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__
                                    );
                if (pIVar18 != (Il2CppObject *)0x0) {
                  iVar12 = FUN_180003600(2);
                  (pWVar17->fields)._KilledByCharacterType_k__BackingField = iVar12;
                  goto LAB_1805bd27a;
                }
              }
              (pWVar17->fields)._KilledByCharacterType_k__BackingField = 0;
            }
          }
LAB_1805bd27a:
          uVar21 = (int)pWVar22 + 1;
          pWVar22 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
        } while ((int)uVar21 < iVar11);
      }
      pWVar4 = this->_dropChancesData;
      if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
        iVar11 = World_Items_FoodDropChancesData__get_NumMutagenToDrop(pWVar4);
        if (this->_ShouldBeAffectedByWildBossLootDropMultiplier_k__BackingField != false)
        {
          pWVar14 = World_WorldStats__get_Instance();
          if (pWVar14 == (World_WorldStats_o *)0x0) goto LAB_1805bd51a;
          fVar1 = (pWVar14->fields)._WildBossLootDropMultiplier_k__BackingField;
          dVar24 = (double)func_0x0001804e2e80((double)((float)iVar11 * fVar1));
          iVar11 = (int32_t)dVar24;
        }
        if (0 < iVar11) {
          do {
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd51a;
            pUVar16 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_78,pUVar15);
            UVar7 = *pUVar16;
            UVar8 = this->_dropRadius.fields;
            bVar9 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                              ((UnityEngine_Vector2_o)UVar7,(UnityEngine_Vector2_o)UVar8,
                               (UnityEngine_Vector2_o *)aUStackX_18,true,
                               (System_Func_Vector2__bool__o *)0x0);
            UVar7 = aUStackX_18[0];
            if (bVar9) {
              World_Items_FoodSpawningHelpers__CreateMutagenPickup
                        ((UnityEngine_Vector2_o)UVar7);
            }
            uVar21 = (int)pWVar23 + 1;
            pWVar23 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar21;
          } while ((int)uVar21 < iVar11);
        }
        if (this->_droppedBossFruit != false) {
          return;
        }
        pWVar4 = this->_dropChancesData;
        if (pWVar4 != (World_Items_FoodDropChancesData_o *)0x0) {
          if ((pWVar4->fields)._canDropBossFruit == false) {
            return;
          }
          lVar19 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
          if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = FUN_18044d630(lVar19);
          }
          __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar19 + 0xb8);
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if ((pUVar15 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar16 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(aUStack_78,pUVar15),
             __this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0)) {
            World_Characters_Enemies_EnemyDirector__DropBossFruit
                      (__this_00,(UnityEngine_Vector2_o)*pUVar16);
            return;
          }
        }
      }
    }
  }
LAB_1805bd51a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bcdc0


void DropItemsOnDeath__DropItem
               (DropItemsOnDeath_o *__this,int32_t itemType,int32_t number,MethodInfo *method)

{
  code *pcVar1;
  World_Items_ItemMappings_o *__this_00;
  World_Items_AItem_o *itemPrefab;
  
  if (0 < number) {
    __this_00 = World_Items_ItemMappings__get_Instance();
    if (__this_00 == (World_Items_ItemMappings_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    itemPrefab = World_Items_ItemMappings__GetItemPrefab(__this_00,itemType);
    do {
      DropItemsOnDeath__DropItem<object>
                (__this,(Il2CppObject *)itemPrefab,_Method_DropItemsOnDeath_DropItem<AItem>__);
      number = number + -1;
    } while (number != 0);
  }
  return;
}


// RVA 0x5bd9d0


void DropItemsOnDeath___ctor(DropItemsOnDeath_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_dropRadius.fields.x = 0.3;
  this->_dropRadius.fields.y = 3.0;
  this->_JawsNeckBiteDropMultiplier_k__BackingField = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->super.AbilityPermitted = true;
  return;
}


