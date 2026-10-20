// RVA 0x7261c0


System_String_o *
World_AI_AIDetectionController__get_StatusProviderName
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar3;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  Il2CppObject *pIVar7;
  VirtualInvokeData *pVVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_IndexOutOfRangeException_o *pSVar12;
  System_String_o *pSVar13;
  ushort uVar14;
  
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar7 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar7;
    func_0x00018044ee10(&this->__enemyCharacter,pIVar7);
  }
  pWVar3 = this->__enemyCharacter;
  if (pWVar3 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar13 = (System_String_o *)(*pcVar6)();
    return pSVar13;
  }
  pWVar4 = pWVar3->klass;
  uVar1._0_1_ = (pWVar4->_2).rank;
  uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pWVar4->_1).interfaceOffsets;
    uVar14 = 0;
    do {
      if (pIVar5[uVar14].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
        pVVar8 = pWVar4->vtable + (pIVar5[uVar14].offset + 3);
        goto code_r0x000180726287;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar3,IMonoBehaviour_TypeInfo,3);
code_r0x000180726287:
  pSVar9 = (System_String_o *)(*pVVar8->methodPtr)(pWVar3,pVVar8->method);
  pSVar13 = _Str__AIDetectionController;
  if ((pSVar9 == (System_String_o *)0x0) || ((pSVar9->fields)._stringLength == 0)) {
    if ((_Str__AIDetectionController != (System_String_o *)0x0) &&
       ((_Str__AIDetectionController->fields)._stringLength != 0)) {
      return _Str__AIDetectionController;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__AIDetectionController == (System_String_o *)0x0) ||
     ((_Str__AIDetectionController->fields)._stringLength == 0)) {
    return pSVar9;
  }
  iVar2 = (pSVar9->fields)._stringLength;
  pSVar10 = (System_String_o *)
            func_0x000180474550((_Str__AIDetectionController->fields)._stringLength + iVar2,
                                _Str__AIDetectionController,0);
  if (pSVar10 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar13 = (System_String_o *)(*pcVar6)();
    return pSVar13;
  }
  if ((pSVar9->fields)._stringLength <= (pSVar10->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar10->fields)._firstChar,(uint8_t *)&(pSVar9->fields)._firstChar,
               (pSVar9->fields)._stringLength * 2);
    if ((pSVar13->fields)._stringLength <= (pSVar10->fields)._stringLength - iVar2) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar10->fields)._firstChar + iVar2),
                 (uint8_t *)&(pSVar13->fields)._firstChar,(pSVar13->fields)._stringLength * 2);
      return pSVar10;
    }
    uVar11 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar12 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar11);
    System_IndexOutOfRangeException___ctor(pSVar12);
    uVar11 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar12,uVar11);
    pcVar6 = (code *)swi(3);
    pSVar13 = (System_String_o *)(*pcVar6)();
    return pSVar13;
  }
  uVar11 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar12 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar11);
  System_IndexOutOfRangeException___ctor(pSVar12);
  uVar11 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar12,uVar11);
  pcVar6 = (code *)swi(3);
  pSVar13 = (System_String_o *)(*pcVar6)();
  return pSVar13;
}


// RVA 0x725d40


bool World_AI_AIDetectionController__get_HasInitializedBt
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pTVar1 = this->TriggerWhenBehaviourTreeReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    return (pTVar1->fields).super._IsReady_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x726040


bool World_AI_AIDetectionController__get_IsPartOfAPack
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntity_o *pWVar1;
  System_Collections_Generic_List_PackEntity__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pWVar1 = this->_packEntity;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = this->_packEntity;
  if (pWVar1 == (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if ((pWVar1->fields)._PackGroup_k__BackingField != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    pSVar2 = (((pWVar1->fields)._PackGroup_k__BackingField)->fields)._entitiesInPack;
    if (pSVar2 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
      iVar6 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo,
                            pSVar2,in_R9,unaff_RBX);
      return 1 < iVar6;
    }
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  return false;
}


// RVA 0x725c90


World_Characters_IStatCharacter_o *
World_AI_AIDetectionController__get_EnemyCharacter
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar1 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar1;
    func_0x00018044ee10(&this->__enemyCharacter,pIVar1);
  }
  return (World_Characters_IStatCharacter_o *)this->__enemyCharacter;
}


// RVA 0x725b80


int32_t World_AI_AIDetectionController__get_CharacterType
                  (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this);
  if (bVar1) {
    return (this->_enemyArchetype == 0x49c) + 3;
  }
  return 2;
}


// RVA 0x725ed0


bool World_AI_AIDetectionController__get_IsBoss
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_enemyArchetype;
  if (iVar1 < 1000) {
    return false;
  }
  return iVar1 < 2000;
}


// RVA 0x725dd0


bool World_AI_AIDetectionController__get_IsBabyBoss
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_enemyArchetype;
  return 4999 < iVar1;
}


// RVA 0x725e20


bool World_AI_AIDetectionController__get_IsBossOrBabyBoss
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int32_t archetype;
  int iVar1;
  bool bVar2;
  
  archetype = this->_enemyArchetype;
  bVar2 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype);
  if (bVar2) {
    return true;
  }
  iVar1 = this->_enemyArchetype;
  return 4999 < iVar1;
}


// RVA 0x725f60


bool World_AI_AIDetectionController__get_IsFinalBoss
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_enemyArchetype == 0x49c;
}


// RVA 0x725b20


int32_t World_AI_AIDetectionController__get_ApexRank
                  (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = this->_generalStats;
  if (__this_00 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
    iVar2 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                      (__this_00);
    return iVar2 + this->_additionalApexRankFromEndless;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x725db0


bool World_AI_AIDetectionController__get_IsAlpha
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_enemyRank == 2;
}


// RVA 0x7260c0


bool World_AI_AIDetectionController__get_IsShiny
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_shinyState == 1;
}


// RVA 0x726190


float World_AI_AIDetectionController__get_SeekCoverMaxDistance
                (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  __this_00 = this->_generalStats;
  if (__this_00 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  bVar2 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this_00);
  if (bVar2) {
    return (__this_00->fields)._seekCoverMaxDistanceDay;
  }
  return (__this_00->fields)._seekCoverMaxDistanceNight;
}


// RVA 0x726460


void World_AI_AIDetectionController__set_Radius
               (UnityEngine_TextCore_Text_SpriteAsset_o *__this,float value,MethodInfo *method)

{
  this->_width_k__BackingField = value;
  return;
}


// RVA 0x725bf0


System_Collections_Generic_IReadOnlyList_EContextualDeathTip__o *
World_AI_AIDetectionController__get_ContextualDeathTips
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  ContextualDeathTips_ContextualDeathTipsBatch_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_IReadOnlyList_EContextualDeathTip__o *pSVar4;
  
  pCVar1 = this->_contextualDeathTips;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pCVar1 = this->_contextualDeathTips;
    if (pCVar1 != (ContextualDeathTips_ContextualDeathTipsBatch_o *)0x0) {
      return (System_Collections_Generic_IReadOnlyList_EContextualDeathTip__o *)
             (pCVar1->fields)._contextualDeathTips;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_IReadOnlyList_EContextualDeathTip__o *)(*pcVar2)();
    return pSVar4;
  }
  return (System_Collections_Generic_IReadOnlyList_EContextualDeathTip__o *)0x0;
}


// RVA 0x725cf0


float World_AI_AIDetectionController__get_FleeRange
                (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_fleeCollider;
  if (obj == (UnityEngine_CircleCollider2D_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (cRam0000000184bf5a10 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                 );
    cRam0000000184bf5a10 = '\x01';
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5a18 == (code *)0x0) {
      pcRam0000000184bf5a18 = (code *)FUN_18044fe30(&UNK_183aeadc0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf5a18)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7262d0


float World_AI_AIDetectionController__get_VisibleAttackRadius
                (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_attackCollider;
  if (obj == (UnityEngine_CircleCollider2D_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (cRam0000000184bf5a10 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                 );
    cRam0000000184bf5a10 = '\x01';
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5a18 == (code *)0x0) {
      pcRam0000000184bf5a18 = (code *)FUN_18044fe30(&UNK_183aeadc0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf5a18)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x725bc0


World_Characters_IStatCharacter_o *
World_AI_AIDetectionController__get_CharmedBy
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *pWVar1;
  code *pcVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  
  pWVar1 = this->_enemyCharmController;
  if (pWVar1 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
                                            pWVar3 = (World_Characters_IStatCharacter_o *)
             (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                       (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
    return pWVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar3 = (World_Characters_IStatCharacter_o *)(*pcVar2)();
  return pWVar3;
}


// RVA 0x726170


World_Characters_IStatCharacter_o *
World_AI_AIDetectionController__get_RootCharmedBy
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_Enemies_EnemyCharmController_o *pWVar4;
  code *pcVar5;
  ushort uVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  longlong lVar8;
  VirtualInvokeData *pVVar9;
  longlong *plVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  int iVar12;
  
  pWVar4 = this->_enemyCharmController;
  if (pWVar4 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_Characters_IStatCharacter_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar7 = (World_Characters_IStatCharacter_o *)
           (*(pWVar4->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (pWVar4,(pWVar4->klass->vtable)._5_get_CharmedBy.method);
  lVar8 = (*(pWVar4->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (pWVar4,(pWVar4->klass->vtable)._5_get_CharmedBy.method);
  if (lVar8 == 0) {
                                            pWVar7 = (World_Characters_IStatCharacter_o *)
             (*(pWVar4->klass->vtable)._7_get_Owner.methodPtr)
                       (pWVar4,(pWVar4->klass->vtable)._7_get_Owner.method);
    return pWVar7;
  }
  iVar12 = 5;
  if (pWVar7 != (World_Characters_IStatCharacter_o *)0x0) {
    for (; -1 < iVar12; iVar12 = iVar12 + -1) {
      if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) {
LAB_1806e6772:
        FUN_18044fdc0();
        pcVar5 = (code *)swi(3);
        pWVar7 = (World_Characters_IStatCharacter_o *)(*pcVar5)();
        return pWVar7;
      }
      pWVar2 = pWVar7->klass;
      uVar6 = 0;
      uVar1._0_1_ = (pWVar2->_2).rank;
      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar6].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar9 = pWVar2->vtable + (pIVar3[uVar6].offset + 7);
            goto LAB_1806e66f6;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pWVar7,World_Characters_IStatCharacter_TypeInfo,7)
      ;
LAB_1806e66f6:
      plVar10 = (longlong *)(*pVVar9->methodPtr)(pWVar7,pVVar9->method);
      if (plVar10 == (longlong *)0x0) goto LAB_1806e6772;
      pWVar11 = (World_Characters_IStatCharacter_o *)
                (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
      if (pWVar11 == (World_Characters_IStatCharacter_o *)0x0) {
        return pWVar7;
      }
      pWVar7 = pWVar11;
    }
  }
  return pWVar7;
}


// RVA 0x725f40


bool World_AI_AIDetectionController__get_IsCharmed
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  pWVar1 = this->_enemyCharmController;
  if (pWVar1 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
    lVar4 = (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
    return lVar4 != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x725f20


bool World_AI_AIDetectionController__get_IsCharmedByPlayer
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  ushort uVar7;
  
  pWVar1 = this->_enemyCharmController;
  if (pWVar1 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  lVar5 = (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
  if (lVar5 == 0) {
    return false;
  }
  plVar6 = (longlong *)
           (*(pWVar1->klass->vtable)._5_get_CharmedBy.methodPtr)
                     (pWVar1,(pWVar1->klass->vtable)._5_get_CharmedBy.method);
  if (plVar6 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  lVar5 = *plVar6;
  if (*(ushort *)(lVar5 + 0x12e) != 0) {
    uVar7 = 0;
    do {
      if (*(World_Characters_IStatCharacter_c **)
           (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
          World_Characters_IStatCharacter_TypeInfo) {
        puVar4 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) *
                  0x10 + 0x138 + lVar5);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(lVar5 + 0x12e));
  }
  puVar4 = (undefined8 *)FUN_18044cf50(plVar6,World_Characters_IStatCharacter_TypeInfo,0);
LAB_180003653:
                                          uVar3 = (*(code *)*puVar4)(plVar6,puVar4[1]);
  return (bool)uVar3;
}


// RVA 0x725f80


bool World_AI_AIDetectionController__get_IsForcingToLocation
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Func_T__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pBVar1 = this->_forceCharmedToMoveBTVar;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    if ((pBVar1->fields).super.mGetter == (System_Func_T__o *)0x0) {
      return (pBVar1->fields).super.mValue;
    }
    pSVar2 = (pBVar1->fields).super.mGetter;
    uVar4 = (*(code *)(pSVar2->fields).super.super.invoke_impl)
                      ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method)
    ;
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x726150


UnityEngine_AnimationCurve_o *
World_AI_AIDetectionController__get_ReturnToCharmedOwnerSpeedMultiplierAnimationCurve
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiWanderStatsData_o *pWVar1;
  code *pcVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  
  pWVar1 = this->_wanderStats;
  if (pWVar1 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) {
    return (pWVar1->fields)._returnToCharmedOwnerSpeedMultiplierCurve;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
  return pUVar3;
}


// RVA 0x725af0


float World_AI_AIDetectionController__get_AdditionalSpeedDeltaWhenCharmed
                (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_GeneralAiEntityStatsData_o *pWVar1;
  code *pcVar2;
  float fVar3;
  
  pWVar1 = this->_generalStats;
  if (pWVar1 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
    return (pWVar1->fields)._additionalSpeedDeltaWhenCharmed;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x722850


void World_AI_AIDetectionController__SetCanUseSensors
               (World_AI_AIDetectionController_o *__this,bool canUse,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_sensorsRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,canUse),0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,canUse);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71eae0


void World_AI_AIDetectionController__ForceMoveToLocationWhenCourted
               (World_AI_AIDetectionController_o *__this,UnityEngine_Vector2_o location,
               MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar2;
  float fStack_34;
  UnityEngine_Vector3Int_o aUStack_28 [2];
  
  pTVar1 = this->TriggerWhenBehaviourTreeReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_forceCharmedToMoveBTVar;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_00,true,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->_forceCharmedToMoveToCertainLocationBTVar;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        fStack_34 = location.fields.y;
        aUStack_28[0].fields.m_Y = (int32_t)fStack_34;
        aUStack_28[0].fields.m_X = (int32_t)location.fields.x;
        aUStack_28[0].fields.m_Z = 0;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,aUStack_28,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71d9c0


void World_AI_AIDetectionController__ClearMoveToLocationWhenCourted
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar2;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  pTVar1 = this->TriggerWhenBehaviourTreeReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_forceCharmedToMoveBTVar;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_00,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->_forceCharmedToMoveToCertainLocationBTVar;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        UStack_18.m_X = 0;
        UStack_18.m_Y = 0;
        UStack_18.m_Z = 0;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,(UnityEngine_Vector3Int_o *)&UStack_18,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c9e0


void World_AI_AIDetectionController__Awake
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorTree_o *pBVar1;
  code *pcVar2;
  World_Characters_Bosses_BossEntity_o *pWVar3;
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *pWVar4;
  
  pWVar3 = (World_Characters_Bosses_BossEntity_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BossEntity>__);
  this->_bossEntity = pWVar3;
  func_0x00018044ee10(&this->_bossEntity,pWVar3);
  if (cRam0000000184bde9e2 == '\0') {
    il2cpp_init_metadata(&Method_World_AI_AIDetectionController_CalculateAttackTargetScore__);
    il2cpp_init_metadata(&
                  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                 );
    cRam0000000184bde9e2 = '\x01';
  }
  pWVar4 = (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)
           func_0x00018044fd60(
                              World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                              );
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate___ctor();
  this->__overrideCalculateAttackTargetScoreCallback = pWVar4;
  func_0x00018044ee10(&this->__overrideCalculateAttackTargetScoreCallback,pWVar4);
  pBVar1 = this->_behaviourTree;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
    (pBVar1->fields).super.restartWhenComplete = true;
    pBVar1 = this->_behaviourTree;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
      (pBVar1->fields).super.pauseWhenDisabled = true;
      pBVar1 = this->_behaviourTree;
      if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
        (pBVar1->fields).super.startWhenEnabled = false;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x722e90


void World_AI_AIDetectionController__Start
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar2;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar7;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *pWVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_LayerMask_o UVar11;
  int32_t intVal;
  Il2CppObject *pIVar12;
  VirtualInvokeData *pVVar13;
  UnityEngine_CircleCollider2D_o *__this_01;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  System_String_array *layerNames;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar17;
  System_Action_o *pSVar18;
  System_Action_T0__T1__T2__T3__o *pSVar19;
  ushort uVar20;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar12 = UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar12;
    func_0x00018044ee10(&this->__enemyCharacter,pIVar12);
  }
  pWVar2 = this->__enemyCharacter;
  if (pWVar2 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pWVar3 = pWVar2->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar20 = 0;
      do {
        if (pIVar4[uVar20].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar13 = pWVar3->vtable + (pIVar4[uVar20].offset + 0x1a);
          goto code_r0x000180723059;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar1);
    }
    pVVar13 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo,0x1a);
code_r0x000180723059:
    __this_01 = (UnityEngine_CircleCollider2D_o *)(*pVVar13->methodPtr)(pWVar2);
    if (__this_01 != (UnityEngine_CircleCollider2D_o *)0x0) {
      fVar22 = UnityEngine_CircleCollider2D__get_radius(__this_01);
      if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        pIVar12 = UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)__this,
                             _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
        this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar12;
        func_0x00018044ee10(&this->__enemyCharacter,pIVar12);
      }
      if (this->__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        lVar14 = FUN_180003600(2);
        if ((lVar14 != 0) &&
           (*(UnityEngine_AI_NavMeshAgent_o **)(lVar14 + 0x48) !=
            (UnityEngine_AI_NavMeshAgent_o *)0x0)) {
          fVar23 = UnityEngine_AI_NavMeshAgent__get_radius
                             (*(UnityEngine_AI_NavMeshAgent_o **)(lVar14 + 0x48));
          if (fVar22 <= fVar23) {
            fVar22 = fVar23;
          }
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
            pUVar16 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar15);
            this->_Radius_k__BackingField = fVar22 * (pUVar16->fields).x;
            UVar11 = UnityEngine_UIElements_EasingFunction__op_Implicit
                               ((World_AI_AIDetectionController_TypeInfo->static_fields->
                                PLAYER_AND_ENEMIES_LAYER_MASK).fields.m_Mask);
            if (UVar11.fields.m_Mask == 0) {
              layerNames = (System_String_array *)func_0x00018044ee90(string___TypeInfo,2);
              if (layerNames == (System_String_array *)0x0) goto code_r0x00018072357b;
              if ((int)layerNames->max_length == 0) {
code_r0x000180723581:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              layerNames->m_Items[0] = _Str_Player;
              func_0x00018044ee10(layerNames->m_Items);
              if ((uint)layerNames->max_length < 2) goto code_r0x000180723581;
              layerNames->m_Items[1] = _Str_Enemies;
              func_0x00018044ee10(layerNames->m_Items + 1);
              intVal = UnityEngine_LayerMask__GetMask(layerNames);
              UVar11 = UnityEngine_UIElements_EasingFunction__op_Implicit(intVal);
              if (*(int *)&(World_AI_AIDetectionController_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_AI_AIDetectionController_TypeInfo);
              }
              (World_AI_AIDetectionController_TypeInfo->static_fields->PLAYER_AND_ENEMIES_LAYER_MASK
              ).fields.m_Mask = (int32_t)UVar11.fields.m_Mask;
            }
            pMVar5 = this->_health;
            if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
              pMVar17 = (pMVar5->fields).OnTookHit;
              b = (System_Delegate_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
              ;
              System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
              pMVar17 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                        System_Delegate__Combine((System_Delegate_o *)pMVar17,b);
              if (pMVar17 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                (pMVar5->fields).OnTookHit =
                     (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
              }
              else {
                pMVar21 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                if (pMVar17->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar21 = pMVar17;
                }
                if (pMVar21 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar17);
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
                (pMVar5->fields).OnTookHit = pMVar21;
                pMVar21 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                if (pMVar17->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar21 = pMVar17;
                }
                if (pMVar21 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar17,
                                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
              }
              func_0x00018044ee10(&(pMVar5->fields).OnTookHit);
              pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              this->_ownTransform = pUVar15;
              func_0x00018044ee10(&this->_ownTransform,pUVar15);
              pHVar6 = this->_eventBinder;
              lVar14 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = FUN_18044d630(lVar14);
              }
              lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
              if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = FUN_18044d630(lVar14);
              }
              if (**(longlong **)(lVar14 + 0xb8) != 0) {
                pHVar7 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)
                          (**(longlong **)(lVar14 + 0xb8) + 0x298);
                pSVar18 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<int>
                            (pHVar6,pHVar7,pSVar18,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<uint>__);
                  __this_00 = this->_attackStats;
                  if (__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
                    if ((__this_00->fields).CanAttack != false) {
                      bVar10 = World_Stats_AIStats_BasicAiAttackStatsData__get_CanGiveUpPursuit
                                         (__this_00);
                      if (bVar10) {
                        pHVar6 = this->_eventBinder;
                        if (DAT_184bde9c4 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                       );
                          DAT_184bde9c4 = '\x01';
                        }
                        if (this->__enemyCharacter ==
                            (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                          pIVar12 = UnityEngine_Component__GetComponent<object>
                                              ((UnityEngine_Component_o *)__this,
                                               _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                              );
                          this->__enemyCharacter =
                               (World_Characters_Enemies_IEnemyCharacter_o *)pIVar12;
                          func_0x00018044ee10(&this->__enemyCharacter,pIVar12);
                        }
                        if (this->__enemyCharacter ==
                            (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
                        goto code_r0x00018072357b;
                        lVar14 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
                        if (lVar14 == 0) goto code_r0x00018072357b;
                        pHVar7 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar14 + 0x1a0);
                        pSVar19 = (System_Action_T0__T1__T2__T3__o *)
                                  func_0x00018044fd60(System_Action<AAttackHandler__Health>_TypeInfo
                                                     );
                        System_Action<object__long>___ctor();
                        if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0)
                        goto code_r0x00018072357b;
                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                  (pHVar6,pHVar7,pSVar19,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<AAttackHandler__Health>__
                                  );
                      }
                    }
                    pWVar8 = this->_enemyCharmController;
                    if (pWVar8 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
                      pHVar6 = this->_eventBinder;
                      pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               (pWVar8->fields).OnCharmedByChanged;
                      pSVar19 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
                      System_Action<object>___ctor();
                      if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                  (pHVar6,pHVar7,pSVar19,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
                        pHVar6 = this->_eventBinder;
                        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                          func_0x00018044fe60(World_WorldEvents_TypeInfo);
                        }
                        pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                 World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
                        pSVar18 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                        if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                          Helpers_Events_EventBinder__Bind<int>
                                    (pHVar6,pHVar7,pSVar18,false,1000,
                                     _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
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
      }
    }
  }
code_r0x00018072357b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71ff10


void World_AI_AIDetectionController__OnDestroy
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  Il2CppObject *pIVar8;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  
  pMVar2 = this->_health;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pMVar2 = this->_health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180720042;
    pMVar7 = (pMVar2->fields).OnTookHit;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar7,value);
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar2->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar2->fields).OnTookHit = pMVar9;
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar2->fields).OnTookHit);
  }
  pHVar3 = this->_eventBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    if (DAT_184bdf181 == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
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
        if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                               ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
        (*pIVar8->klass->vtable[5].methodPtr)(pIVar8);
      }
      pSVar4 = (pHVar3->fields).m_Listeners;
      if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        length = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
        }
        return;
      }
    }
LAB_1807d9f9c:
    /*NullRef*/ THROW();
    return;
  }
code_r0x000180720042:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7206e0


void World_AI_AIDetectionController__OnEnable
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorTree_o *__this_00;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar5;
  UnityEngine_Object_o *__this_02;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) == 0) {
code_r0x000180720804:
    /*NullRef*/ THROW();
    return;
  }
  this->_additionalApexRankFromEndless =
       *(int32_t *)(**(longlong **)(lVar4 + 0xb8) + 0x30);
  if (this->_behaviourTreeWrapper ==
      (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<BehaviourTreeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((AI_BehaviourTreeManagement_BehaviourTreeManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
        (AI_BehaviourTreeManagement_BehaviourTreeManager_o *)0x0) goto code_r0x000180720804;
    pAVar5 = AI_BehaviourTreeManagement_BehaviourTreeManager__Rent
                       ((AI_BehaviourTreeManagement_BehaviourTreeManager_o *)
                        **(undefined8 **)(lVar4 + 0xb8),this->_enemyArchetype,
                        this->_behaviourTree);
    this->_behaviourTreeWrapper = pAVar5;
    func_0x00018044ee10(&this->_behaviourTreeWrapper,pAVar5);
  }
  (*(__this->klass->vtable)._29_InitialiseBehaviourTreeStats.methodPtr)(__this);
  __this_01 = this->TriggerWhenBehaviourTreeReady;
  if (__this_01 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180720804;
  TriggerWhenReadyEvent__MarkReady(__this_01);
  __this_00 = this->_behaviourTree;
  if (__this_00 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
code_r0x00018071e387:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x00018071e387;
  BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
            (pBVar1,(BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree);
  behavior = (BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree;
  if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018071e387;
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      __this_02 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_02);
      if (__this_02 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
      UnityEngine_Object__set_name(__this_02,_Str_Behavior_Manager);
      UnityEngine_GameObject__AddComponent<object>
                ((UnityEngine_GameObject_o *)__this_02,
                 _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,behavior);
  }
  return;
}


// RVA 0x720060


void World_AI_AIDetectionController__OnDisable
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_Event_IStatCharacter__o *__this_00;
  TriggerWhenReadyEvent_o *pTVar3;
  System_Collections_Generic_HashSet_IAttackableEntity__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_03;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar5;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_04;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar6;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar7;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_05;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar8;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_06;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *pSVar9;
  System_Collections_Generic_HashSet_IAiDisabler__o *__this_07;
  World_Characters_Enemies_EnemyCharmController_o *pWVar10;
  code *pcVar11;
  bool bVar12;
  UnityEngine_Object_o *x;
  World_Characters_ACharmController_o *__this_08;
  longlong lVar13;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (cRam0000000184bde9cf == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<BehaviourTreeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAttackableEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Clear__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    cRam0000000184bde9cf = '\x01';
  }
  pTVar3 = this->TriggerWhenBehaviourTreeReady;
  if ((pTVar3 != (TriggerWhenReadyEvent_o *)0x0) &&
     (__this_01 = this->EntitiesToIgnore,
     __this_01 != (System_Collections_Generic_HashSet_IAttackableEntity__o *)0x0)) {
    bVar12 = (pTVar3->fields).super._IsReady_k__BackingField;
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)__this_01,
               _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Clear__);
    pTVar3 = this->TriggerWhenBehaviourTreeReady;
    if (pTVar3 != (TriggerWhenReadyEvent_o *)0x0) {
      (*(pTVar3->klass->vtable)._5_FullCleanse.methodPtr)
                (pTVar3,(pTVar3->klass->vtable)._5_FullCleanse.method);
      __this_02 = this->_sensorsRoot;
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_02,true);
        if (bVar12 != false) {
          __this_03 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                      this->_angleOffset2D;
          if (__this_03 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_03,0.0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->_isCharmedBTVar;
          if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (pBVar4,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
          ;
          this->_isCharmedBTVar = (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
          func_0x00018044ee10(&this->_isCharmedBTVar);
          pBVar5 = this->_charmedByBTVar;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          this->_angleOffset2D = (BehaviorDesigner_Runtime_SharedFloat_o *)0x0;
          func_0x00018044ee10(&this->_angleOffset2D);
          this->_charmedByBTVar = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
          func_0x00018044ee10(&this->_charmedByBTVar);
          pTVar3 = this->TriggerWhenBehaviourTreeReady;
          if (pTVar3 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001807206d7;
          if ((pTVar3->fields).super._IsReady_k__BackingField != false) {
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                     this->_forceCharmedToMoveBTVar;
            if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
            goto code_r0x0001807206d7;
            BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                      (pBVar4,false,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
            __this_04 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                        this->_forceCharmedToMoveToCertainLocationBTVar;
            if (__this_04 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
            goto code_r0x0001807206d7;
            UStack_18.m_X = 0;
            UStack_18.m_Y = 0;
            UStack_18.m_Z = 0;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                      (__this_04,(UnityEngine_Vector3Int_o *)&UStack_18,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
          }
          this->_forceCharmedToMoveBTVar = (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
          func_0x00018044ee10(&this->_forceCharmedToMoveBTVar);
          this->_forceCharmedToMoveToCertainLocationBTVar =
               (BehaviorDesigner_Runtime_SharedVector3_o *)0x0;
          func_0x00018044ee10(&this->_forceCharmedToMoveToCertainLocationBTVar);
          pSVar6 = this->_potentialFleeInfos;
          if (pSVar6 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
          goto code_r0x0001807206d7;
          iVar2 = (pSVar6->fields)._size;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar6->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar2)
            ;
          }
          pSVar7 = this->_potentialFleeInfoLatestScores;
          if (pSVar7 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          goto code_r0x0001807206d7;
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                    );
          pBVar5 = this->_currentFleeTarget;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          this->_CurrentFleeTarget_k__BackingField =
               (World_Characters_IAttackableEntity_o *)0x0;
          func_0x00018044ee10(&this->_CurrentFleeTarget_k__BackingField);
          pSVar6 = this->_potentialAttackInfos;
          this->_isFleeTargetsDirty = true;
          this->_isInAttackWhileFleeingState = false;
          this->_timeSinceLastAttackedCurrentFleeTarget = 0.0;
          if (pSVar6 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
          goto code_r0x0001807206d7;
          iVar2 = (pSVar6->fields)._size;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar6->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar2)
            ;
          }
          pSVar7 = this->_potentialAttackInfoLatestScores;
          if (pSVar7 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          goto code_r0x0001807206d7;
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                    );
          if (DAT_184bde9e6 == '\0') {
            il2cpp_init_metadata(&
                          Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                         );
            il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
            DAT_184bde9e6 = '\x01';
          }
          if (this->_CurrentAttackTarget_k__BackingField !=
              (World_Characters_IAttackableEntity_o *)0x0) {
            this->_CurrentAttackTarget_k__BackingField =
                 (World_Characters_IAttackableEntity_o *)0x0;
            func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField);
            pBVar5 = this->_currentAttackTarget;
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x0001807206d7;
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
            __this_05 = this->OnAttackTargetChanged;
            this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
            this->_isAttackTargetsDirty = true;
            if (__this_05 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0
               ) {
              Helpers_Events_Event<object__object>__Invoke
                        ((Helpers_Events_Event_T0__T1__o *)__this_05,(Il2CppObject *)__this,
                         (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField,
                         _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                        );
            }
          }
          pSVar7 = this->_timeLastDamagedByEnemyRecordings;
          if (pSVar7 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          goto code_r0x0001807206d7;
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                    );
          this->_isAttackTargetsDirty = true;
          this->_ForcedAttackTarget_k__BackingField =
               (World_Characters_IAttackableEntity_o *)0x0;
          func_0x00018044ee10(&this->_ForcedAttackTarget_k__BackingField);
          this->__allowAiToStartAttacking = true;
          this->_isAttackTargetsDirty = true;
          pSVar8 = this->_potentialFoodTargets;
          if (pSVar8 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0)
          goto code_r0x0001807206d7;
          iVar2 = (pSVar8->fields)._size;
          piVar1 = &(pSVar8->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar8->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar2)
            ;
          }
          __this_06 = this->_timeLastNoticedFoodInDetectionRange;
          if (__this_06 ==
              (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0)
          goto code_r0x0001807206d7;
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_06,
                     _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Clear__
                    );
          pBVar5 = this->_currentFleeTarget;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          this->_currentFleeTarget = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
          func_0x00018044ee10(&this->_currentFleeTarget);
          pBVar5 = this->_currentAttackTarget;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          this->_currentAttackTarget = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0
          ;
          func_0x00018044ee10(&this->_currentAttackTarget);
          pBVar5 = this->_currentFoodTarget;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807206d7;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          this->_currentFoodTarget = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
          func_0x00018044ee10(&this->_currentFoodTarget,0);
          this->_CurrentFoodTarget_k__BackingField =
               (World_Items_ISeeminglyEdibleItem_o *)0x0;
          func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField,0);
          this->_CurrentAttackTarget_k__BackingField =
               (World_Characters_IAttackableEntity_o *)0x0;
          func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField,0);
          this->_CurrentFleeTarget_k__BackingField =
               (World_Characters_IAttackableEntity_o *)0x0;
          func_0x00018044ee10(&this->_CurrentFleeTarget_k__BackingField,0);
          this->_isFoodTargetsDirty = true;
        }
        AMonoBehaviourSingleton<object>__get_IsSpawned
                  (_Method_AMonoBehaviourSingleton<BehaviourTreeManager>_get_IsSpawned__);
        bVar12 = AMonoBehaviourSingleton<object>__get_IsSpawned
                           (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_IsSpawned__);
        if (bVar12) {
          lVar13 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = FUN_18044d630(lVar13);
          }
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = FUN_18044d630(lVar13);
          }
          if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar13 + 0xb8) ==
              (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807206d7;
          World_Characters_Enemies_EnemyDirector__UnregisterAIReadyToStart
                    ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar13 + 0xb8),
                     __this);
        }
        pSVar7 = this->_timeLastNoticedEnemyInFleeRange;
        if (pSVar7 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
          System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                    );
          pSVar7 = this->_timeLastNoticedEnemyInAttackRange;
          if (pSVar7 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                      );
            pSVar9 = this->_enemiesBeingConsideredForAttackingMappings;
            if (pSVar9 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
              System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar9,
                         _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_Clear__
                        );
              pSVar9 = this->_enemiesBeingConsideredForFleeingMappings;
              if (pSVar9 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
              {
                System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar9,
                           _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_Clear__
                          );
                __this_07 = this->_currentAiDisablers;
                if (__this_07 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
                  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                            ((System_Collections_Generic_HashSet_T__o *)__this_07,
                             _Method_System_Collections_Generic_HashSet<IAiDisabler>_Clear__);
                  pWVar10 = this->_enemyCharmController;
                  if (pWVar10 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
                    lVar13 = (*(pWVar10->klass->vtable)._5_get_CharmedBy.methodPtr)
                                       (pWVar10,(pWVar10->klass->vtable)._5_get_CharmedBy.method);
                    if (lVar13 != 0) {
                      lVar13 = (*(pWVar10->klass->vtable)._5_get_CharmedBy.methodPtr)
                                         (pWVar10,(pWVar10->klass->vtable)._5_get_CharmedBy.method);
                      (*(pWVar10->klass->vtable)._6_set_CharmedBy.methodPtr)
                                (pWVar10,0,(pWVar10->klass->vtable)._6_set_CharmedBy.method);
                      if (lVar13 != 0) {
                        x = (UnityEngine_Object_o *)FUN_180003600(7);
                        bVar12 = UnityEngine_Object__op_Inequality
                                           (x,(UnityEngine_Object_o *)0x0);
                        if (bVar12) {
                          __this_08 = (World_Characters_ACharmController_o *)
                                      FUN_180003600(7,World_Characters_IStatCharacter_TypeInfo);
                          if (__this_08 == (World_Characters_ACharmController_o *)0x0) {
                            /*NullRef*/ THROW();
                            return;
                          }
                          World_Characters_ACharmController__StopCharming
                                    (__this_08,(pWVar10->fields)._aiDetectionController);
                        }
                      }
                      (*(pWVar10->klass->vtable)._6_set_CharmedBy.methodPtr)
                                (pWVar10,0,(pWVar10->klass->vtable)._6_set_CharmedBy.method);
                      __this_00 = (pWVar10->fields).OnCharmedByChanged;
                      if (__this_00 != (Helpers_Events_Event_IStatCharacter__o *)0x0) {
                        Helpers_Events_Event<object>__Invoke
                                  ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)0x0,
                                   _Method_Helpers_Events_Event<IStatCharacter>_Invoke__);
                      }
                    }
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
code_r0x0001807206d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71e300


void World_AI_AIDetectionController__EnableAIBehaviourTree
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorTree_o *__this_00;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *__this_01;
  
  __this_00 = this->_behaviourTree;
  if (__this_00 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
code_r0x00018071e387:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x00018071e387;
  BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
            (pBVar1,(BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree);
  behavior = (BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree;
  if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018071e387;
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      __this_01 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_01);
      if (__this_01 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
      UnityEngine_Object__set_name(__this_01,_Str_Behavior_Manager);
      UnityEngine_GameObject__AddComponent<object>
                ((UnityEngine_GameObject_o *)__this_01,
                 _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,behavior);
  }
  return;
}


// RVA 0x71f430


void World_AI_AIDetectionController__InitialiseBehaviourTreeStats
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar2;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *__this_01;
  World_Stats_AIStats_BasicAiEatingStatsData_o *__this_02;
  World_Stats_AIStats_BasicAiWanderStatsData_o *pWVar3;
  World_Stats_AIStats_BasicAiIdlingStatsData_o *__this_03;
  UnityEngine_Component_o *pUVar4;
  UnityEngine_CircleCollider2D_o *__this_04;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar5;
  code *pcVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_GameObject_o *pUVar8;
  World_Characters_Enemies_EnemyDirector_o *__this_05;
  longlong lVar9;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar10;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar11;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar12;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar13;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fStackX_c;
  
  if (cRam0000000184bde9d1 == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector2>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector3>__
                 );
    il2cpp_init_metadata(&Str_CanCircleAttackTarget_PostAttackBehaviour);
    il2cpp_init_metadata(&Str_ForceCharmedToMoveToCertainLocation);
    il2cpp_init_metadata(&Str_CharmedBy);
    il2cpp_init_metadata(&Str_AngleOffset2D);
    il2cpp_init_metadata(&Str_FoodTarget);
    il2cpp_init_metadata(&Str_IsCharmed);
    il2cpp_init_metadata(&Str_DistanceRangeToCircleAttackTarget_PostAttackBehaviour);
    il2cpp_init_metadata(&Str_ForceCharmedToMove);
    il2cpp_init_metadata(&Str_ArrivalDistanceToCurrentAttackTarget_PostAttackBehaviour);
    il2cpp_init_metadata(&Str_AttackTarget);
    il2cpp_init_metadata(&Str_FleeTarget);
    cRam0000000184bde9d1 = '\x01';
  }
  pAVar5 = this->_behaviourTreeWrapper;
  if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
    pBVar10 = (BehaviorDesigner_Runtime_SharedFloat_o *)
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                        (pAVar5,_Str_AngleOffset2D,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                        );
    this->_angleOffset2D = pBVar10;
    func_0x00018044ee10(&this->_angleOffset2D,pBVar10);
    pAVar5 = this->_behaviourTreeWrapper;
    if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
      pBVar11 = (BehaviorDesigner_Runtime_SharedBool_o *)
                AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                          (pAVar5,_Str_IsCharmed,
                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                          );
      this->_isCharmedBTVar = pBVar11;
      func_0x00018044ee10(&this->_isCharmedBTVar,pBVar11);
      pAVar5 = this->_behaviourTreeWrapper;
      if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
        pBVar12 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                            (pAVar5,_Str_CharmedBy,
                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                            );
        this->_charmedByBTVar = pBVar12;
        func_0x00018044ee10(&this->_charmedByBTVar,pBVar12);
        pAVar5 = this->_behaviourTreeWrapper;
        if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
          pBVar11 = (BehaviorDesigner_Runtime_SharedBool_o *)
                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                              (pAVar5,_Str_ForceCharmedToMove,
                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                              );
          this->_forceCharmedToMoveBTVar = pBVar11;
          func_0x00018044ee10(&this->_forceCharmedToMoveBTVar,pBVar11);
          pAVar5 = this->_behaviourTreeWrapper;
          if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
            pBVar13 = (BehaviorDesigner_Runtime_SharedVector3_o *)
                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                (pAVar5,_Str_ForceCharmedToMoveToCertainLocation,
                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector3>__
                                );
            this->_forceCharmedToMoveToCertainLocationBTVar = pBVar13;
            func_0x00018044ee10(&this->_forceCharmedToMoveToCertainLocationBTVar,pBVar13)
            ;
            pAVar5 = this->_behaviourTreeWrapper;
            if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
              pBVar12 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                        AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                  (pAVar5,_Str_FleeTarget,
                                   _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                                  );
              this->_currentFleeTarget = pBVar12;
              func_0x00018044ee10(&this->_currentFleeTarget,pBVar12);
              pAVar5 = this->_behaviourTreeWrapper;
              if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                pBVar12 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                          AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                    (pAVar5,_Str_AttackTarget,
                                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                                    );
                this->_currentAttackTarget = pBVar12;
                func_0x00018044ee10(&this->_currentAttackTarget,pBVar12);
                pAVar5 = this->_behaviourTreeWrapper;
                if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                  pBVar12 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                            AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                      (pAVar5,_Str_FoodTarget,
                                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                                      );
                  this->_currentFoodTarget = pBVar12;
                  func_0x00018044ee10(&this->_currentFoodTarget,pBVar12);
                  pAVar5 = this->_behaviourTreeWrapper;
                  if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                    pBVar10 = (BehaviorDesigner_Runtime_SharedFloat_o *)
                              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                        (pAVar5,
                                         _Str_ArrivalDistanceToCurrentAttackTarget_PostAttackBehaviour
                                         ,
                                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                                        );
                    this->_arrivalDistanceToCurrentAttackTargetBtParam = pBVar10;
                    func_0x00018044ee10(&this->
                                         _arrivalDistanceToCurrentAttackTargetBtParam,pBVar10);
                    pAVar5 = this->_behaviourTreeWrapper;
                    if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                      pBVar11 = (BehaviorDesigner_Runtime_SharedBool_o *)
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                          (pAVar5,_Str_CanCircleAttackTarget_PostAttackBehaviour,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                                          );
                      this->_canCircleAttackTargetBtParam = pBVar11;
                      func_0x00018044ee10(&this->_canCircleAttackTargetBtParam,pBVar11);
                      pAVar5 = this->_behaviourTreeWrapper;
                      if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                        pBVar14 = (BehaviorDesigner_Runtime_SharedVector2_o *)
                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                                            (pAVar5,
                                             _Str_DistanceRangeToCircleAttackTarget_PostAttackBehaviour
                                             ,
                                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector2>__
                                            );
                        this->_distanceRangeToCircleAttackTargetBtParam = pBVar14;
                        func_0x00018044ee10(&this->
                                             _distanceRangeToCircleAttackTargetBtParam,pBVar14);
                        if (cRam0000000184bde9d3 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                        ,0);
                          il2cpp_init_metadata(&
                                        Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                       );
                          il2cpp_init_metadata(&
                                        Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                       );
                          il2cpp_init_metadata(&float___TypeInfo);
                          il2cpp_init_metadata(&Str_CharmMaxDistanceFromCharmer);
                          il2cpp_init_metadata(&Str_WanderRange_Max);
                          il2cpp_init_metadata(&Str_WanderRange_Min);
                          il2cpp_init_metadata(&Str_IdlingTime_Max);
                          il2cpp_init_metadata(&Str_CanFlee);
                          il2cpp_init_metadata(&Str_CharmReturnToCharmerSafetyProximity);
                          il2cpp_init_metadata(&Str_CanEat);
                          il2cpp_init_metadata(&Str_DistanceToFleeFromTarget);
                          il2cpp_init_metadata(&Str_IdlingTime_Min);
                          il2cpp_init_metadata(&Str_EatingRange);
                          il2cpp_init_metadata(&Str_CanWander);
                          il2cpp_init_metadata(&Str_CanIdleBetweenWanders);
                          il2cpp_init_metadata(&Str_CanAttack);
                          il2cpp_init_metadata(&Str_AttackRange);
                          il2cpp_init_metadata(&Str_FleeingRange);
                          cRam0000000184bde9d3 = '\x01';
                        }
                        __this_00 = this->_attackStats;
                        if ((__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) &&
                           (pAVar5 = this->_behaviourTreeWrapper,
                           pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
                          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                    (pAVar5,_Str_CanAttack,(__this_00->fields).CanAttack,
                                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                    );
                          if ((__this_00->fields).CanAttack == false) {
                            fVar18 = 0.0;
                          }
                          else {
                            fVar18 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                                               (__this_00);
                          }
                          pAVar5 = this->_behaviourTreeWrapper;
                          if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                      (pAVar5,_Str_AttackRange,fVar18,
                                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                      );
                            if (cRam0000000184bde9ed == '\0') {
                              il2cpp_init_metadata(&
                                            Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                           );
                              il2cpp_init_metadata(&
                                            Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                           );
                              il2cpp_init_metadata(&Str_CircleAttackTargetCirclingTime_PostAttackBehaviour)
                              ;
                              il2cpp_init_metadata(&Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour);
                              cRam0000000184bde9ed = '\x01';
                            }
                            pWVar2 = this->_attackStats;
                            if (pWVar2 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
                              if ((pWVar2->fields).CanAttack != false) {
                                pAVar5 = this->_behaviourTreeWrapper;
                                if (pAVar5 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                                              0x0) goto code_r0x00018071e227;
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                          (pAVar5,
                                           _Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour,
                                           (pWVar2->fields)._allowGoDirectlyToAttackTargetPostAttack
                                           ,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                          );
                                pWVar2 = this->_attackStats;
                                if ((pWVar2 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0)
                                   || (pAVar5 = this->_behaviourTreeWrapper,
                                      pAVar5 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
                                                )0x0)) goto code_r0x00018071e227;
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                          (pAVar5,
                                           _Str_CircleAttackTargetCirclingTime_PostAttackBehaviour,
                                           (pWVar2->fields)._circleAttackTargetCirclingTime,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                          );
                                World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours
                                          (__this);
                              }
                              __this_01 = this->_fleeingStats;
                              if ((__this_01 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0
                                  ) && (pAVar5 = this->_behaviourTreeWrapper,
                                       pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0)) {
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                          (pAVar5,_Str_CanFlee,(__this_01->fields).CanFlee,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                          );
                                if ((__this_01->fields).CanFlee == false) {
                                  fVar18 = 0.0;
                                }
                                else {
                                  fVar18 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                                                     ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                }
                                pAVar5 = this->_behaviourTreeWrapper;
                                if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                                              0x0) {
                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                            (pAVar5,_Str_FleeingRange,fVar18,
                                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                            );
                                  pAVar5 = this->_behaviourTreeWrapper;
                                  fVar18 = World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                                                     ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                  if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
                                                )0x0) {
                                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                              (pAVar5,_Str_DistanceToFleeFromTarget,fVar18,
                                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                              );
                                    __this_02 = this->_eatingStats;
                                    if ((__this_02 !=
                                         (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) &&
                                       (pAVar5 = this->_behaviourTreeWrapper,
                                       pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0)) {
                                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                                (pAVar5,_Str_CanEat,(__this_02->fields).CanEat,
                                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                                );
                                      if ((__this_02->fields).CanEat == false) {
                                        fVar18 = 0.0;
                                      }
                                      else {
                                        fVar18 = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                                           (__this_02);
                                      }
                                      pAVar5 = this->_behaviourTreeWrapper;
                                      if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                        AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                  (pAVar5,_Str_EatingRange,fVar18,
                                                                                                      
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                        pWVar3 = this->_wanderStats;
                                        if ((pWVar3 != (World_Stats_AIStats_BasicAiWanderStatsData_o
                                                        *)0x0) &&
                                           (pAVar5 = this->_behaviourTreeWrapper,
                                           pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0)) {
                                          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                                    (pAVar5,_Str_CanWander,
                                                     (pWVar3->fields).CanWander,
                                                                                                          
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                                  );
                                          if ((pWVar3->fields).CanWander == false) {
                                            fVar18 = (UnityEngine_Vector2_TypeInfo->static_fields->
                                                     zeroVector).fields.x;
                                            fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields
                                                        ->zeroVector).fields.y;
                                          }
                                          else {
                                            UVar7 = 
                                                  World_Stats_AIStats_BasicAiWanderStatsData__get_WanderRange
                                                            (pWVar3);
                                            fVar18 = UVar7.fields.x;
                                            fStackX_c = UVar7.fields.y;
                                          }
                                          pAVar5 = this->_behaviourTreeWrapper;
                                          if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                      (pAVar5,_Str_WanderRange_Min,fVar18,
                                                                                                              
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                            pAVar5 = this->_behaviourTreeWrapper;
                                            if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                              AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                        (pAVar5,_Str_WanderRange_Max,fStackX_c,
                                                                                                                  
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                              pWVar3 = this->_wanderStats;
                                              if (pWVar3 != (
                                                  World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0
                                                 ) {
                                                fVar18 = this->_Radius_k__BackingField;
                                                pAVar5 = this->_behaviourTreeWrapper;
                                                fVar19 = 
                                                  World_Stats_AIStats_BasicAiWanderStatsData__get_CharmMaxDistanceFromCharmer
                                                            (pWVar3);
                                                if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                            (pAVar5,_Str_CharmMaxDistanceFromCharmer
                                                             ,fVar19 + fVar18,
                                                                                                                          
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                                  pWVar3 = this->_wanderStats;
                                                  if (pWVar3 != (
                                                  World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0
                                                  ) {
                                                    pAVar5 = this->_behaviourTreeWrapper;
                                                    fVar19 = 
                                                  World_Stats_AIStats_BasicAiWanderStatsData__get_CharmReturnToCharmerSafetyProximity
                                                            (pWVar3);
                                                  if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                                                                                        
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                            (pAVar5,
                                                  _Str_CharmReturnToCharmerSafetyProximity,
                                                  fVar19 + fVar18,
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                                  __this_03 = this->_idlingStats;
                                                  if ((__this_03 !=
                                                       (World_Stats_AIStats_BasicAiIdlingStatsData_o
                                                        *)0x0) &&
                                                     (pAVar5 = this->
                                                               _behaviourTreeWrapper,
                                                     pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0)) {
                                                                                                        
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                                            (pAVar5,_Str_CanIdleBetweenWanders,
                                                             (__this_03->fields).
                                                             CanIdleBetweenWanders,
                                                                                                                          
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                                  );
                                                  if ((__this_03->fields).CanIdleBetweenWanders ==
                                                      false) {
                                                    fVar18 = (UnityEngine_Vector2_TypeInfo->
                                                              static_fields->zeroVector).fields.x;
                                                    fStackX_c = (UnityEngine_Vector2_TypeInfo->
                                                                 static_fields->zeroVector).fields.y
                                                    ;
                                                  }
                                                  else {
                                                    UVar7 = 
                                                  World_Stats_AIStats_BasicAiIdlingStatsData__get_IdlingTimeBetweenWanders
                                                            (__this_03);
                                                  fVar18 = UVar7.fields.x;
                                                  fStackX_c = UVar7.fields.y;
                                                  }
                                                  pAVar5 = this->_behaviourTreeWrapper;
                                                  if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                                                                                        
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                            (pAVar5,_Str_IdlingTime_Min,fVar18,
                                                                                                                          
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                                  pAVar5 = this->_behaviourTreeWrapper;
                                                  if (pAVar5 != (
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                  *)0x0) {
                                                                                                        
                                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                            (pAVar5,_Str_IdlingTime_Max,fStackX_c,
                                                                                                                          
                                                  _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                  );
                                                  pUVar4 = (UnityEngine_Component_o *)
                                                           this->_fleeCollider;
                                                  if ((__this_01->fields).CanFlee == false) {
                                                    if ((pUVar4 == (UnityEngine_Component_o *)0x0)
                                                       || (pUVar8 = 
                                                  UnityEngine_Component__get_gameObject
                                                            (pUVar4),
                                                  pUVar8 == (UnityEngine_GameObject_o *)0x0))
                                                  goto code_r0x00018071e227;
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar8,false);
                                                  }
                                                  else {
                                                    fVar18 = 
                                                  World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                                                            ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                                  fVar19 = 
                                                  World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                                                            ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                                  if (fVar18 <= fVar19) {
                                                    fVar18 = fVar19;
                                                  }
                                                  if (pUVar4 == (UnityEngine_Component_o *)0x0)
                                                  goto code_r0x00018071e227;
                                                  UnityEngine_CircleCollider2D__set_radius
                                                            ((UnityEngine_CircleCollider2D_o *)
                                                             pUVar4,fVar18);
                                                  }
                                                  if ((__this_00->fields).CanAttack == false) {
                                                    pUVar4 = (UnityEngine_Component_o *)
                                                             this->_attackCollider;
                                                    if ((pUVar4 == (UnityEngine_Component_o *)0x0)
                                                       || (pUVar8 = 
                                                  UnityEngine_Component__get_gameObject
                                                            (pUVar4),
                                                  pUVar8 == (UnityEngine_GameObject_o *)0x0))
                                                  goto code_r0x00018071e227;
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar8,false);
                                                  }
                                                  else {
                                                    fVar18 = 
                                                  World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                                                            (__this_00);
                                                  bVar17 = 
                                                  World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                                            (__this);
                                                  if (bVar17) {
                                                    __this_05 = (
                                                  World_Characters_Enemies_EnemyDirector_o *)
                                                  Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  );
                                                  if (__this_05 ==
                                                      (World_Characters_Enemies_EnemyDirector_o *)
                                                      0x0) goto code_r0x00018071e227;
                                                  bVar17 = 
                                                  World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                                                            (__this_05,this->_bossEntity);
                                                  if (bVar17) {
                                                    fVar18 = 100.0;
                                                  }
                                                  }
                                                  __this_04 = this->_attackCollider;
                                                  if (__this_04 ==
                                                      (UnityEngine_CircleCollider2D_o *)0x0)
                                                  goto code_r0x00018071e227;
                                                  UnityEngine_CircleCollider2D__set_radius
                                                            (__this_04,fVar18);
                                                  }
                                                  pUVar4 = (UnityEngine_Component_o *)
                                                           this->_detectFoodCollider;
                                                  if ((__this_02->fields).CanEat == false) {
                                                    if ((pUVar4 != (UnityEngine_Component_o *)0x0)
                                                       && (pUVar8 = 
                                                  UnityEngine_Component__get_gameObject
                                                            (pUVar4),
                                                  pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar8,false);
                                                    return;
                                                  }
                                                  }
                                                  else {
                                                    uVar16 = 1;
                                                    lVar9 = func_0x00018044ee90(float___TypeInfo);
                                                    fVar18 = 
                                                  World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                                            (__this_02);
                                                  if (lVar9 != 0) {
                                                    if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x00018071e22d:
                                                      /*IndexOutOfRange*/ THROW();
                                                      return;
                                                    }
                                                    *(float *)(lVar9 + 0x20) = fVar18;
                                                    uVar1 = *(uint *)(lVar9 + 0x18);
                                                    if (uVar1 == 0) {
                                                      fVar18 = 0.0;
                                                    }
                                                    else {
                                                      bVar17 = 1 < uVar1;
                                                      if (1 < (int)uVar1) {
                                                        do {
                                                          if (!bVar17) goto code_r0x00018071e22d;
                                                          if (fVar18 < *(float *)(lVar9 + 0x20 +
                                                                                 uVar16 * 4)) {
                                                            fVar18 = *(float *)(lVar9 + 0x20 +
                                                                               uVar16 * 4);
                                                          }
                                                          uVar15 = (int)uVar16 + 1;
                                                          uVar16 = (ulonglong)uVar15;
                                                          bVar17 = uVar15 < uVar1;
                                                        } while ((int)uVar15 < (int)uVar1);
                                                      }
                                                    }
                                                    if (pUVar4 != (UnityEngine_Component_o *)0x0) {
                                                      UnityEngine_CircleCollider2D__set_radius
                                                                ((UnityEngine_CircleCollider2D_o *)
                                                                 pUVar4,fVar18);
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
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
code_r0x00018071e227:
                        /*NullRef*/ THROW();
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71ec40


void World_AI_AIDetectionController__ForceRefreshStats
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *__this_01;
  World_Stats_AIStats_BasicAiEatingStatsData_o *__this_02;
  World_Stats_AIStats_BasicAiWanderStatsData_o *pWVar4;
  World_Stats_AIStats_BasicAiIdlingStatsData_o *__this_03;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_CircleCollider2D_o *__this_04;
  TriggerWhenReadyEvent_o *pTVar6;
  code *pcVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_GameObject_o *pUVar9;
  World_Characters_Enemies_EnemyDirector_o *__this_05;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fStackX_c;
  
  pTVar6 = this->TriggerWhenBehaviourTreeReady;
  if (pTVar6 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar6->fields).super._IsReady_k__BackingField == false) {
    return;
  }
  if (cRam0000000184bde9d3 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__,0);
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                 );
    il2cpp_init_metadata(&float___TypeInfo);
    il2cpp_init_metadata(&Str_CharmMaxDistanceFromCharmer);
    il2cpp_init_metadata(&Str_WanderRange_Max);
    il2cpp_init_metadata(&Str_WanderRange_Min);
    il2cpp_init_metadata(&Str_IdlingTime_Max);
    il2cpp_init_metadata(&Str_CanFlee);
    il2cpp_init_metadata(&Str_CharmReturnToCharmerSafetyProximity);
    il2cpp_init_metadata(&Str_CanEat);
    il2cpp_init_metadata(&Str_DistanceToFleeFromTarget);
    il2cpp_init_metadata(&Str_IdlingTime_Min);
    il2cpp_init_metadata(&Str_EatingRange);
    il2cpp_init_metadata(&Str_CanWander);
    il2cpp_init_metadata(&Str_CanIdleBetweenWanders);
    il2cpp_init_metadata(&Str_CanAttack);
    il2cpp_init_metadata(&Str_AttackRange);
    il2cpp_init_metadata(&Str_FleeingRange);
    cRam0000000184bde9d3 = '\x01';
  }
  __this_00 = this->_attackStats;
  if ((__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) &&
     (pAVar2 = this->_behaviourTreeWrapper,
     pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
              (pAVar2,_Str_CanAttack,(__this_00->fields).CanAttack,
               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
              );
    if ((__this_00->fields).CanAttack == false) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                         (__this_00);
    }
    pAVar2 = this->_behaviourTreeWrapper;
    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                (pAVar2,_Str_AttackRange,fVar14,
                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                );
      if (cRam0000000184bde9ed == '\0') {
        il2cpp_init_metadata(&
                      Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                     );
        il2cpp_init_metadata(&
                      Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                     );
        il2cpp_init_metadata(&Str_CircleAttackTargetCirclingTime_PostAttackBehaviour);
        il2cpp_init_metadata(&Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour);
        cRam0000000184bde9ed = '\x01';
      }
      pWVar3 = this->_attackStats;
      if (pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
        if ((pWVar3->fields).CanAttack != false) {
          pAVar2 = this->_behaviourTreeWrapper;
          if (pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)
          goto code_r0x00018071e227;
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                    (pAVar2,_Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour,
                     (pWVar3->fields)._allowGoDirectlyToAttackTargetPostAttack,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                    );
          pWVar3 = this->_attackStats;
          if ((pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) ||
             (pAVar2 = this->_behaviourTreeWrapper,
             pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0))
          goto code_r0x00018071e227;
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                    (pAVar2,_Str_CircleAttackTargetCirclingTime_PostAttackBehaviour,
                     (pWVar3->fields)._circleAttackTargetCirclingTime,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                    );
          World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours
                    (__this);
        }
        __this_01 = this->_fleeingStats;
        if ((__this_01 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) &&
           (pAVar2 = this->_behaviourTreeWrapper,
           pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                    (pAVar2,_Str_CanFlee,(__this_01->fields).CanFlee,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                    );
          if ((__this_01->fields).CanFlee == false) {
            fVar14 = 0.0;
          }
          else {
            fVar14 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                               ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_01);
          }
          pAVar2 = this->_behaviourTreeWrapper;
          if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                      (pAVar2,_Str_FleeingRange,fVar14,
                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                      );
            pAVar2 = this->_behaviourTreeWrapper;
            fVar14 = World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                               ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_01);
            if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                        (pAVar2,_Str_DistanceToFleeFromTarget,fVar14,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                        );
              __this_02 = this->_eatingStats;
              if ((__this_02 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) &&
                 (pAVar2 = this->_behaviourTreeWrapper,
                 pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                          (pAVar2,_Str_CanEat,(__this_02->fields).CanEat,
                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                          );
                if ((__this_02->fields).CanEat == false) {
                  fVar14 = 0.0;
                }
                else {
                  fVar14 = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                     (__this_02);
                }
                pAVar2 = this->_behaviourTreeWrapper;
                if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                            (pAVar2,_Str_EatingRange,fVar14,
                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                            );
                  pWVar4 = this->_wanderStats;
                  if ((pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) &&
                     (pAVar2 = this->_behaviourTreeWrapper,
                     pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                              (pAVar2,_Str_CanWander,(pWVar4->fields).CanWander,
                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                              );
                    if ((pWVar4->fields).CanWander == false) {
                      fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                      fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y
                      ;
                    }
                    else {
                      UVar8 = World_Stats_AIStats_BasicAiWanderStatsData__get_WanderRange
                                        (pWVar4);
                      fVar14 = UVar8.fields.x;
                      fStackX_c = UVar8.fields.y;
                    }
                    pAVar2 = this->_behaviourTreeWrapper;
                    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                (pAVar2,_Str_WanderRange_Min,fVar14,
                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                );
                      pAVar2 = this->_behaviourTreeWrapper;
                      if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                        AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                  (pAVar2,_Str_WanderRange_Max,fStackX_c,
                                   _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                  );
                        pWVar4 = this->_wanderStats;
                        if (pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) {
                          fVar14 = this->_Radius_k__BackingField;
                          pAVar2 = this->_behaviourTreeWrapper;
                          fVar15 = World_Stats_AIStats_BasicAiWanderStatsData__get_CharmMaxDistanceFromCharmer
                                             (pWVar4);
                          if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                      (pAVar2,_Str_CharmMaxDistanceFromCharmer,fVar15 + fVar14,
                                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                      );
                            pWVar4 = this->_wanderStats;
                            if (pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) {
                              pAVar2 = this->_behaviourTreeWrapper;
                              fVar15 = World_Stats_AIStats_BasicAiWanderStatsData__get_CharmReturnToCharmerSafetyProximity
                                                 (pWVar4);
                              if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0
                                 ) {
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                          (pAVar2,_Str_CharmReturnToCharmerSafetyProximity,
                                           fVar15 + fVar14,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                          );
                                __this_03 = this->_idlingStats;
                                if ((__this_03 !=
                                     (World_Stats_AIStats_BasicAiIdlingStatsData_o *)0x0) &&
                                   (pAVar2 = this->_behaviourTreeWrapper,
                                   pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                                             0x0)) {
                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                            (pAVar2,_Str_CanIdleBetweenWanders,
                                             (__this_03->fields).CanIdleBetweenWanders,
                                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                            );
                                  if ((__this_03->fields).CanIdleBetweenWanders == false) {
                                    fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->
                                             zeroVector).fields.x;
                                    fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields->
                                                zeroVector).fields.y;
                                  }
                                  else {
                                    UVar8 = World_Stats_AIStats_BasicAiIdlingStatsData__get_IdlingTimeBetweenWanders
                                                      (__this_03);
                                    fVar14 = UVar8.fields.x;
                                    fStackX_c = UVar8.fields.y;
                                  }
                                  pAVar2 = this->_behaviourTreeWrapper;
                                  if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
                                                )0x0) {
                                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                              (pAVar2,_Str_IdlingTime_Min,fVar14,
                                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                              );
                                    pAVar2 = this->_behaviourTreeWrapper;
                                    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                   *)0x0) {
                                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                (pAVar2,_Str_IdlingTime_Max,fStackX_c,
                                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                );
                                      pUVar5 = (UnityEngine_Component_o *)
                                               this->_fleeCollider;
                                      if ((__this_01->fields).CanFlee == false) {
                                        if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                                           (pUVar9 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar9 == (UnityEngine_GameObject_o *)0x0))
                                        goto code_r0x00018071e227;
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar9,false);
                                      }
                                      else {
                                        fVar14 = World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                                                           ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                        fVar15 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                                                           ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                        if (fVar14 <= fVar15) {
                                          fVar14 = fVar15;
                                        }
                                        if (pUVar5 == (UnityEngine_Component_o *)0x0)
                                        goto code_r0x00018071e227;
                                        UnityEngine_CircleCollider2D__set_radius
                                                  ((UnityEngine_CircleCollider2D_o *)pUVar5,fVar14);
                                      }
                                      if ((__this_00->fields).CanAttack == false) {
                                        pUVar5 = (UnityEngine_Component_o *)
                                                 this->_attackCollider;
                                        if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                                           (pUVar9 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar9 == (UnityEngine_GameObject_o *)0x0))
                                        goto code_r0x00018071e227;
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar9,false);
                                      }
                                      else {
                                        fVar14 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                                                           (__this_00);
                                        bVar13 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                                           (__this);
                                        if (bVar13) {
                                          __this_05 = (World_Characters_Enemies_EnemyDirector_o *)
                                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  );
                                          if (__this_05 ==
                                              (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                          goto code_r0x00018071e227;
                                          bVar13 = 
                                                  World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                                                            (__this_05,this->_bossEntity);
                                          if (bVar13) {
                                            fVar14 = 100.0;
                                          }
                                        }
                                        __this_04 = this->_attackCollider;
                                        if (__this_04 == (UnityEngine_CircleCollider2D_o *)0x0)
                                        goto code_r0x00018071e227;
                                        UnityEngine_CircleCollider2D__set_radius
                                                  (__this_04,fVar14);
                                      }
                                      pUVar5 = (UnityEngine_Component_o *)
                                               this->_detectFoodCollider;
                                      if ((__this_02->fields).CanEat == false) {
                                        if ((pUVar5 != (UnityEngine_Component_o *)0x0) &&
                                           (pUVar9 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar9,false);
                                          return;
                                        }
                                      }
                                      else {
                                        uVar12 = 1;
                                        lVar10 = func_0x00018044ee90(float___TypeInfo);
                                        fVar14 = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                                           (__this_02);
                                        if (lVar10 != 0) {
                                          if (*(int *)(lVar10 + 0x18) == 0) {
code_r0x00018071e22d:
                                            /*IndexOutOfRange*/ THROW();
                                            return;
                                          }
                                          *(float *)(lVar10 + 0x20) = fVar14;
                                          uVar1 = *(uint *)(lVar10 + 0x18);
                                          if (uVar1 == 0) {
                                            fVar14 = 0.0;
                                          }
                                          else {
                                            bVar13 = 1 < uVar1;
                                            if (1 < (int)uVar1) {
                                              do {
                                                if (!bVar13) goto code_r0x00018071e22d;
                                                if (fVar14 < *(float *)(lVar10 + 0x20 + uVar12 * 4))
                                                {
                                                  fVar14 = *(float *)(lVar10 + 0x20 + uVar12 * 4);
                                                }
                                                uVar11 = (int)uVar12 + 1;
                                                uVar12 = (ulonglong)uVar11;
                                                bVar13 = uVar11 < uVar1;
                                              } while ((int)uVar11 < (int)uVar1);
                                            }
                                          }
                                          if (pUVar5 != (UnityEngine_Component_o *)0x0) {
                                            UnityEngine_CircleCollider2D__set_radius
                                                      ((UnityEngine_CircleCollider2D_o *)pUVar5,
                                                       fVar14);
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
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018071e227:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71eba0


void World_AI_AIDetectionController__ForceReduceAttackVisibility
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_CircleCollider2D_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_attackCollider;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_attackCollider;
    if (__this_00 == (UnityEngine_CircleCollider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_CircleCollider2D__set_radius(__this_00,0.1);
  }
  return;
}


// RVA 0x71dae0


void World_AI_AIDetectionController__DoInitializeDayOrNightStats
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *__this_01;
  World_Stats_AIStats_BasicAiEatingStatsData_o *__this_02;
  World_Stats_AIStats_BasicAiWanderStatsData_o *pWVar4;
  World_Stats_AIStats_BasicAiIdlingStatsData_o *__this_03;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_CircleCollider2D_o *__this_04;
  code *pcVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_GameObject_o *pUVar8;
  World_Characters_Enemies_EnemyDirector_o *__this_05;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fStackX_c;
  
  if (cRam0000000184bde9d3 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                 );
    il2cpp_init_metadata(&float___TypeInfo);
    il2cpp_init_metadata(&Str_CharmMaxDistanceFromCharmer);
    il2cpp_init_metadata(&Str_WanderRange_Max);
    il2cpp_init_metadata(&Str_WanderRange_Min);
    il2cpp_init_metadata(&Str_IdlingTime_Max);
    il2cpp_init_metadata(&Str_CanFlee);
    il2cpp_init_metadata(&Str_CharmReturnToCharmerSafetyProximity);
    il2cpp_init_metadata(&Str_CanEat);
    il2cpp_init_metadata(&Str_DistanceToFleeFromTarget);
    il2cpp_init_metadata(&Str_IdlingTime_Min);
    il2cpp_init_metadata(&Str_EatingRange);
    il2cpp_init_metadata(&Str_CanWander);
    il2cpp_init_metadata(&Str_CanIdleBetweenWanders);
    il2cpp_init_metadata(&Str_CanAttack);
    il2cpp_init_metadata(&Str_AttackRange);
    il2cpp_init_metadata(&Str_FleeingRange);
    cRam0000000184bde9d3 = '\x01';
  }
  __this_00 = this->_attackStats;
  if ((__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) &&
     (pAVar2 = this->_behaviourTreeWrapper,
     pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
              (pAVar2,_Str_CanAttack,(__this_00->fields).CanAttack,
               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
              );
    if ((__this_00->fields).CanAttack == false) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                         (__this_00);
    }
    pAVar2 = this->_behaviourTreeWrapper;
    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                (pAVar2,_Str_AttackRange,fVar13,
                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                );
      if (cRam0000000184bde9ed == '\0') {
        il2cpp_init_metadata(&
                      Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                     );
        il2cpp_init_metadata(&
                      Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                     );
        il2cpp_init_metadata(&Str_CircleAttackTargetCirclingTime_PostAttackBehaviour);
        il2cpp_init_metadata(&Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour);
        cRam0000000184bde9ed = '\x01';
      }
      pWVar3 = this->_attackStats;
      if (pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
        if ((pWVar3->fields).CanAttack != false) {
          pAVar2 = this->_behaviourTreeWrapper;
          if (pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)
          goto code_r0x00018071e227;
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                    (pAVar2,_Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour,
                     (pWVar3->fields)._allowGoDirectlyToAttackTargetPostAttack,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                    );
          pWVar3 = this->_attackStats;
          if ((pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) ||
             (pAVar2 = this->_behaviourTreeWrapper,
             pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0))
          goto code_r0x00018071e227;
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                    (pAVar2,_Str_CircleAttackTargetCirclingTime_PostAttackBehaviour,
                     (pWVar3->fields)._circleAttackTargetCirclingTime,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                    );
          World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours
                    (__this);
        }
        __this_01 = this->_fleeingStats;
        if ((__this_01 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) &&
           (pAVar2 = this->_behaviourTreeWrapper,
           pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
          AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                    (pAVar2,_Str_CanFlee,(__this_01->fields).CanFlee,
                     _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                    );
          if ((__this_01->fields).CanFlee == false) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                               ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_01);
          }
          pAVar2 = this->_behaviourTreeWrapper;
          if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                      (pAVar2,_Str_FleeingRange,fVar13,
                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                      );
            pAVar2 = this->_behaviourTreeWrapper;
            fVar13 = World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                               ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_01);
            if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                        (pAVar2,_Str_DistanceToFleeFromTarget,fVar13,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                        );
              __this_02 = this->_eatingStats;
              if ((__this_02 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) &&
                 (pAVar2 = this->_behaviourTreeWrapper,
                 pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                          (pAVar2,_Str_CanEat,(__this_02->fields).CanEat,
                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                          );
                if ((__this_02->fields).CanEat == false) {
                  fVar13 = 0.0;
                }
                else {
                  fVar13 = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                     (__this_02);
                }
                pAVar2 = this->_behaviourTreeWrapper;
                if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                            (pAVar2,_Str_EatingRange,fVar13,
                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                            );
                  pWVar4 = this->_wanderStats;
                  if ((pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) &&
                     (pAVar2 = this->_behaviourTreeWrapper,
                     pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                              (pAVar2,_Str_CanWander,(pWVar4->fields).CanWander,
                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                              );
                    if ((pWVar4->fields).CanWander == false) {
                      fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                      fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y
                      ;
                    }
                    else {
                      UVar7 = World_Stats_AIStats_BasicAiWanderStatsData__get_WanderRange
                                        (pWVar4);
                      fVar13 = UVar7.fields.x;
                      fStackX_c = UVar7.fields.y;
                    }
                    pAVar2 = this->_behaviourTreeWrapper;
                    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                (pAVar2,_Str_WanderRange_Min,fVar13,
                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                );
                      pAVar2 = this->_behaviourTreeWrapper;
                      if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                        AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                  (pAVar2,_Str_WanderRange_Max,fStackX_c,
                                   _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                  );
                        pWVar4 = this->_wanderStats;
                        if (pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) {
                          fVar13 = this->_Radius_k__BackingField;
                          pAVar2 = this->_behaviourTreeWrapper;
                          fVar14 = World_Stats_AIStats_BasicAiWanderStatsData__get_CharmMaxDistanceFromCharmer
                                             (pWVar4);
                          if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
                            AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                      (pAVar2,_Str_CharmMaxDistanceFromCharmer,fVar14 + fVar13,
                                       _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                      );
                            pWVar4 = this->_wanderStats;
                            if (pWVar4 != (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0) {
                              pAVar2 = this->_behaviourTreeWrapper;
                              fVar14 = World_Stats_AIStats_BasicAiWanderStatsData__get_CharmReturnToCharmerSafetyProximity
                                                 (pWVar4);
                              if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0
                                 ) {
                                AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                          (pAVar2,_Str_CharmReturnToCharmerSafetyProximity,
                                           fVar14 + fVar13,
                                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                          );
                                __this_03 = this->_idlingStats;
                                if ((__this_03 !=
                                     (World_Stats_AIStats_BasicAiIdlingStatsData_o *)0x0) &&
                                   (pAVar2 = this->_behaviourTreeWrapper,
                                   pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                                             0x0)) {
                                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
                                            (pAVar2,_Str_CanIdleBetweenWanders,
                                             (__this_03->fields).CanIdleBetweenWanders,
                                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                                            );
                                  if ((__this_03->fields).CanIdleBetweenWanders == false) {
                                    fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->
                                             zeroVector).fields.x;
                                    fStackX_c = (UnityEngine_Vector2_TypeInfo->static_fields->
                                                zeroVector).fields.y;
                                  }
                                  else {
                                    UVar7 = World_Stats_AIStats_BasicAiIdlingStatsData__get_IdlingTimeBetweenWanders
                                                      (__this_03);
                                    fVar13 = UVar7.fields.x;
                                    fStackX_c = UVar7.fields.y;
                                  }
                                  pAVar2 = this->_behaviourTreeWrapper;
                                  if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
                                                )0x0) {
                                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                              (pAVar2,_Str_IdlingTime_Min,fVar13,
                                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                              );
                                    pAVar2 = this->_behaviourTreeWrapper;
                                    if (pAVar2 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o
                                                   *)0x0) {
                                      AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
                                                (pAVar2,_Str_IdlingTime_Max,fStackX_c,
                                                 _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                                                );
                                      pUVar5 = (UnityEngine_Component_o *)
                                               this->_fleeCollider;
                                      if ((__this_01->fields).CanFlee == false) {
                                        if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                                           (pUVar8 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar8 == (UnityEngine_GameObject_o *)0x0))
                                        goto code_r0x00018071e227;
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar8,false);
                                      }
                                      else {
                                        fVar13 = World_Stats_AIStats_BasicAiFleeingStatsData__get_DistanceToFleeFromTarget
                                                           ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                        fVar14 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                                                           ((
                                                  World_Stats_AIStats_GeneralAiEntityStatsData_o *)
                                                  __this_01);
                                        if (fVar13 <= fVar14) {
                                          fVar13 = fVar14;
                                        }
                                        if (pUVar5 == (UnityEngine_Component_o *)0x0)
                                        goto code_r0x00018071e227;
                                        UnityEngine_CircleCollider2D__set_radius
                                                  ((UnityEngine_CircleCollider2D_o *)pUVar5,fVar13);
                                      }
                                      if ((__this_00->fields).CanAttack == false) {
                                        pUVar5 = (UnityEngine_Component_o *)
                                                 this->_attackCollider;
                                        if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                                           (pUVar8 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar8 == (UnityEngine_GameObject_o *)0x0))
                                        goto code_r0x00018071e227;
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar8,false);
                                      }
                                      else {
                                        fVar13 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                                                           (__this_00);
                                        bVar12 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                                           (__this);
                                        if (bVar12) {
                                          __this_05 = (World_Characters_Enemies_EnemyDirector_o *)
                                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  );
                                          if (__this_05 ==
                                              (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                          goto code_r0x00018071e227;
                                          bVar12 = 
                                                  World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                                                            (__this_05,this->_bossEntity);
                                          if (bVar12) {
                                            fVar13 = 100.0;
                                          }
                                        }
                                        __this_04 = this->_attackCollider;
                                        if (__this_04 == (UnityEngine_CircleCollider2D_o *)0x0)
                                        goto code_r0x00018071e227;
                                        UnityEngine_CircleCollider2D__set_radius
                                                  (__this_04,fVar13);
                                      }
                                      pUVar5 = (UnityEngine_Component_o *)
                                               this->_detectFoodCollider;
                                      if ((__this_02->fields).CanEat == false) {
                                        if ((pUVar5 != (UnityEngine_Component_o *)0x0) &&
                                           (pUVar8 = UnityEngine_Component__get_gameObject
                                                               (pUVar5),
                                           pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar8,false);
                                          return;
                                        }
                                      }
                                      else {
                                        uVar11 = 1;
                                        lVar9 = func_0x00018044ee90(float___TypeInfo);
                                        fVar13 = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                                           (__this_02);
                                        if (lVar9 != 0) {
                                          if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x00018071e22d:
                                            /*IndexOutOfRange*/ THROW();
                                            return;
                                          }
                                          *(float *)(lVar9 + 0x20) = fVar13;
                                          uVar1 = *(uint *)(lVar9 + 0x18);
                                          if (uVar1 == 0) {
                                            fVar13 = 0.0;
                                          }
                                          else {
                                            bVar12 = 1 < uVar1;
                                            if (1 < (int)uVar1) {
                                              do {
                                                if (!bVar12) goto code_r0x00018071e22d;
                                                if (fVar13 < *(float *)(lVar9 + 0x20 + uVar11 * 4))
                                                {
                                                  fVar13 = *(float *)(lVar9 + 0x20 + uVar11 * 4);
                                                }
                                                uVar10 = (int)uVar11 + 1;
                                                uVar11 = (ulonglong)uVar10;
                                                bVar12 = uVar10 < uVar1;
                                              } while ((int)uVar10 < (int)uVar1);
                                            }
                                          }
                                          if (pUVar5 != (UnityEngine_Component_o *)0x0) {
                                            UnityEngine_CircleCollider2D__set_radius
                                                      ((UnityEngine_CircleCollider2D_o *)pUVar5,
                                                       fVar13);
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
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018071e227:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71f950


void World_AI_AIDetectionController__LateUpdate
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar2;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  World_Stats_AIStats_BasicAiEatingStatsData_o *pWVar3;
  World_Characters_Enemies_EnemyCharmController_o *__this_03;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_04;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar4;
  World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  int32_t value;
  int32_t value_00;
  Il2CppObject *pIVar8;
  World_MapGeneration_Regions_Region_o *pWVar9;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_05;
  World_Items_ISeeminglyEdibleItem_o *pWVar10;
  UnityEngine_Object_o *x_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar11;
  undefined8 in_R8;
  undefined8 in_R9;
  float fVar12;
  float fVar13;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value_01;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  
  if (cRam0000000184bde9d4 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__,method,in_R8,
                  in_R9,CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da),CONCAT44(unaff_XMM7_Dd,unaff_XMM7_Dc),
                  CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    cRam0000000184bde9d4 = '\x01';
  }
  if (cRam0000000184bdea00 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bdea00 = '\x01';
  }
  value_01.HasCalculatedSerializeUnityFieldsTrueResult = false;
  value_01.HasCalculatedSerializeUnityFieldsFalseResult = false;
  value_01.SerializeUnityFieldsTrueResult = false;
  value_01.SerializeUnityFieldsFalseResult = false;
  fVar12 = UnityEngine_Time__get_deltaTime();
  pSVar1 = this->_knownCharacterAggros;
  if (pSVar1 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
code_r0x00018071fb3b:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size;
  while (index = index + -1, -1 < index) {
    __this_00 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018071fb3b;
    pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    pSVar2 = this->_aggroRateMappings;
    if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
    goto code_r0x00018071fb3b;
    System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,pIVar8,
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o *
               )&stack0x00000008,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
              );
    value_01 = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                )((float)value_01 - fVar12);
    if ((float)value_01 <= 0.0) {
      __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                  this->_knownCharacterAggros;
      if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0)
      goto code_r0x00018071fb3b;
      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                (__this_01,index,
                 _Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
      pSVar2 = this->_aggroRateMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
      goto code_r0x00018071fb3b;
      System_Collections_Generic_Dictionary<object__bool>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,pIVar8,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
    }
    else {
      pSVar2 = this->_aggroRateMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
      goto code_r0x00018071fb3b;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,pIVar8,
                 (float)value_01,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__)
      ;
    }
  }
  __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->_angleOffset2D;
  if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar12 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                     (__this_02,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
  World_AI_AIDetectionController__UpdateAttackTarget(__this,fVar12);
  World_AI_AIDetectionController__UpdateFleeTarget(__this,fVar12);
  pWVar3 = this->_eatingStats;
  if (pWVar3 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) {
    if ((pWVar3->fields).CanEat == false) {
      return;
    }
    if ((this->_CanSwitchFoodTargets_k__BackingField == false) &&
       (this->_CurrentFoodTarget_k__BackingField !=
        (World_Items_ISeeminglyEdibleItem_o *)0x0)) {
      return;
    }
    fVar13 = UnityEngine_Time__get_time();
    if ((this->_isFoodTargetsDirty == false) &&
       (fVar13 < this->_timeSinceLastFoodCheckUpdate + 0.2)) {
      return;
    }
    __this_03 = this->_enemyCharmController;
    if (__this_03 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
    goto code_r0x00018072500a;
    bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                      (__this_03);
    if ((!bVar7) ||
       (this->GetCurrentFoodItemOverrideCallbackOverride !=
        (World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *)0x0)) {
      __this_04 = this->_gridCellTrackable;
      this->_timeSinceLastFoodCheckUpdate = fVar13;
      this->_isFoodTargetsDirty = false;
      if ((__this_04 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
         (pWVar9 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                             (__this_04),
         pWVar9 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x00018072500a;
      if ((pWVar9->fields)._RegionState_k__BackingField == 3) {
        pSVar4 = this->_potentialFoodTargets;
        if (pSVar4 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0)
        goto code_r0x00018072500a;
        if ((pSVar4->fields)._size != 0) {
          pBVar11 = this->_currentFoodTarget;
          if (pBVar11 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x00018072500a;
          x = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar11,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
          bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          __this_05 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
          if (__this_05 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018072500a;
          value = UnityEngine_GameObject__get_layer(__this_05);
          value_00 = FUN_18071c720(0);
          UnityEngine_GameObject__set_layer(__this_05,value_00);
          pWVar10 = this->_CurrentFoodTarget_k__BackingField;
          if (this->GetCurrentFoodItemOverrideCallbackOverride ==
              (World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *)0x0) {
            pWVar10 = World_AI_AIDetectionController__GetDefaultBestFoodTarget
                                (__this,pWVar10,fVar12);
          }
          else {
            pWVar5 = this->GetCurrentFoodItemOverrideCallbackOverride;
            pWVar10 = (World_Items_ISeeminglyEdibleItem_o *)
                      (*(code *)(pWVar5->fields).super.super.invoke_impl)
                                ((pWVar5->fields).super.super.method_code,pWVar10,fVar12,
                                 (pWVar5->fields).super.super.method);
          }
          UnityEngine_GameObject__set_layer(__this_05,value);
          if (pWVar10 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
            if (bVar7) {
              x_00 = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
              bVar7 = UnityEngine_Object__op_Inequality(x_00,x);
              if (!bVar7) {
                return;
              }
            }
            this->_CurrentFoodTarget_k__BackingField = pWVar10;
            func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField,pWVar10);
            pBVar11 = this->_currentFoodTarget;
            pIVar8 = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo,pWVar10);
            if (pBVar11 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x00018072500a;
            goto code_r0x000180724f56;
          }
          if (!bVar7) {
            return;
          }
        }
      }
    }
    this->_CurrentFoodTarget_k__BackingField = (World_Items_ISeeminglyEdibleItem_o *)0x0;
    func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField);
    pBVar11 = this->_currentFoodTarget;
    if (pBVar11 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pIVar8 = (Il2CppObject *)0x0;
code_r0x000180724f56:
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar11,pIVar8,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      return;
    }
  }
code_r0x00018072500a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71fd10


void World_AI_AIDetectionController__OnCharmedByChanged
               (World_AI_AIDetectionController_o *__this,World_Characters_IStatCharacter_o *charmer,
               MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  code *pcVar2;
  Il2CppObject *value;
  
  pTVar1 = this->TriggerWhenBehaviourTreeReady;
  this->_isAttackTargetsDirty = true;
  this->_isFleeTargetsDirty = true;
  this->_isFoodTargetsDirty = true;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_isCharmedBTVar;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_00,charmer != (World_Characters_IStatCharacter_o *)0x0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      __this_01 = this->_charmedByBTVar;
      if (charmer == (World_Characters_IStatCharacter_o *)0x0) {
        value = (Il2CppObject *)0x0;
      }
      else {
        value = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo,charmer);
      }
      if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x725f70


bool World_AI_AIDetectionController__get_IsFleeing
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_CurrentFleeTarget_k__BackingField !=
         (World_Characters_IAttackableEntity_o *)0x0;
}


// RVA 0x726140


bool World_AI_AIDetectionController__get_PreventFleeing
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_preventFleeing;
}


// RVA 0x726440


void World_AI_AIDetectionController__set_PreventFleeing
               (World_AI_AIDetectionController_o *__this,bool value,MethodInfo *method)

{
  if (value != this->_preventFleeing) {
    this->_preventFleeing = value;
    this->_isFleeTargetsDirty = true;
  }
  return;
}


// RVA 0x726120


UnityEngine_InputSystem_Controls_AxisControl_o *
World_AI_AIDetectionController__get_PotentialFleeInfoLatestScores
          (UnityEngine_InputSystem_Controls_TouchControl_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputSystem_Controls_AxisControl_o *)
         this->super.m_CachedValue.fields.startTime;
}


// RVA 0x725fd0


bool World_AI_AIDetectionController__get_IsInForceFleeState
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiFleeingStatsData_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  float fVar5;
  
  pWVar1 = this->_fleeingStats;
  if (pWVar1 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) {
    if ((pWVar1->fields)._forceFleeWhenHealthIsLow == false) {
      return false;
    }
    __this_00 = this->_health;
    if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      fVar5 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                        (__this_00);
      pWVar1 = this->_fleeingStats;
      if (pWVar1 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) {
        if ((pWVar1->fields)._maxHealthBeforeFleeing < fVar5) {
          return false;
        }
        if (this->_preventFleeing != false) {
          return false;
        }
        __this_01 = this->_enemyCharmController;
        if (__this_01 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
          bVar3 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                            (__this_01);
          return !bVar3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x71e790


void World_AI_AIDetectionController__ForceFleeTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *list;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar1;
  code *pcVar2;
  
  if (cRam0000000184bde9d6 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    cRam0000000184bde9d6 = '\x01';
  }
  if ((World_AI_AIDetectionController_o *)entity != __this) {
    World_AI_AIDetectionController__SetFleeTarget(__this,entity);
    if (entity != (World_Characters_IAttackableEntity_o *)0x0) {
      list = this->_potentialFleeInfos;
      ListExtensions__AddIfNotExists<object>
                ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)entity,
                 _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
      pSVar1 = this->_potentialFleeInfoLatestScores;
      if (pSVar1 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
code_r0x00018071e883:
        /*NullRef*/ THROW();
        return;
      }
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)entity,100.0,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__)
      ;
      pSVar1 = this->_aggroRateMappings;
      if (pSVar1 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
      goto code_r0x00018071e883;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)entity,100.0,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__)
      ;
    }
    World_AI_AIDetectionController__ReleaseAttackTarget(__this);
  }
  return;
}


// RVA 0x71f770


bool World_AI_AIDetectionController__IsAlly
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *potentialTarget,MethodInfo *method)

{
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_AI_PackBehaviour_PackEntity_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  Il2CppObject *pIVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  
  if (potentialTarget == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x00018071f899:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pWVar5 = (World_Characters_IStatCharacter_o *)FUN_180003600(5);
  if (pWVar5 == (World_Characters_IStatCharacter_o *)0x0) {
    return false;
  }
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar6 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar6;
    func_0x00018044ee10(&this->__enemyCharacter);
  }
  if (pWVar5 != (World_Characters_IStatCharacter_o *)this->__enemyCharacter) {
    __this_00 = this->_enemyCharmController;
    if (__this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
    goto code_r0x00018071f899;
    pWVar7 = World_Characters_ACharmController__get_RootCharmedBy
                       ((World_Characters_ACharmController_o *)__this_00);
    if (pWVar7 != pWVar5) {
      pWVar1 = this->_packEntity;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pWVar1 = this->_packEntity;
        if (pWVar1 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto code_r0x00018071f899;
        bVar3 = World_AI_PackBehaviour_PackEntity__CheckIsInPack
                          (pWVar1,potentialTarget);
        if (bVar3) {
          return true;
        }
      }
      return false;
    }
  }
  return true;
}


// RVA 0x7246b0


void World_AI_AIDetectionController__UpdateFleeTarget
               (World_AI_AIDetectionController_o *__this,float lookAngleOffset,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar5;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  System_Collections_Generic_List_object__o *__this_02;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar6;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_03;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  bool bVar11;
  int32_t value;
  int32_t iVar12;
  Il2CppObject *pIVar13;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_04;
  World_MapGeneration_Regions_Region_o *pWVar14;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_GameObject_o *__this_05;
  World_AI_AIDetectionController_o *key;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Object_o *x_00;
  World_AI_AIDetectionController_o *fleeTarget;
  int index;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  bool abStackX_8 [8];
  undefined8 uStack_b8;
  float fStack_b0;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [8];
  
  if (cRam0000000184bde9d8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&LayerMaskHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    cRam0000000184bde9d8 = '\x01';
  }
  pWVar3 = this->_fleeingStats;
  abStackX_8[0] = false;
  if (pWVar3 == (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) goto code_r0x000180724cd4;
  if ((pWVar3->fields).CanFlee == false) {
    return;
  }
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar13 = UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar13;
    func_0x00018044ee10(&this->__enemyCharacter,pIVar13);
  }
  if ((this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
     (__this_04 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)FUN_180003600(4),
     __this_04 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
  goto code_r0x000180724cd4;
  bVar8 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                    (__this_04);
  if (bVar8) {
    return;
  }
  fVar17 = UnityEngine_Time__get_time();
  if ((this->_isFleeTargetsDirty == false) &&
     (fVar17 < this->_timeSinceLastFleeCheckUpdate + 0.2)) {
    return;
  }
  this->_timeSinceLastFleeCheckUpdate = fVar17;
  this->_isFleeTargetsDirty = false;
  bVar8 = World_AI_AIDetectionController__get_IsInForceFleeState(__this);
  this->_wasInForceFleeStateLastUpdate = bVar8;
  if (this->_preventFleeing == false) {
    __this_00 = this->_gridCellTrackable;
    if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
       (pWVar14 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                            (__this_00),
       pWVar14 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x000180724cd4;
    if ((pWVar14->fields)._RegionState_k__BackingField == 3) {
      pSVar4 = this->_potentialFleeInfos;
      if (pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
      goto code_r0x000180724cd4;
      if ((pSVar4->fields)._size != 0) {
        pBVar5 = this->_currentFleeTarget;
        if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180724cd4;
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        pUVar16 = this->_ownTransform;
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180724cd4;
        pUVar15 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_a8,pUVar16);
        __this_01 = this->_enemyCharmController;
        if (__this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
        goto code_r0x000180724cd4;
        uVar1._0_4_ = (pUVar15->fields).x;
        uVar1._4_4_ = (pUVar15->fields).y;
        fVar19 = (pUVar15->fields).z;
        bVar9 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                          (__this_01);
        __this_05 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_05 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180724cd4;
        value = UnityEngine_GameObject__get_layer(__this_05);
        iVar12 = FUN_18071c720(0);
        UnityEngine_GameObject__set_layer(__this_05,iVar12);
        pSVar4 = this->_potentialFleeInfos;
        if (pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
        goto code_r0x000180724cd4;
        iVar2 = (pSVar4->fields)._size;
        fleeTarget = (World_AI_AIDetectionController_o *)0x0;
        fVar20 = -3.4028235e+38;
        iVar12 = 0;
        index = 0;
        if (0 < iVar2) {
          do {
            __this_02 = (System_Collections_Generic_List_object__o *)
                        this->_potentialFleeInfos;
            if (__this_02 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180724cd4;
            key = (World_AI_AIDetectionController_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_02,index,
                             _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
            pSVar6 = this->_potentialFleeInfoLatestScores;
            if ((pSVar6 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
               || (System_Collections_Generic_Dictionary<object__float>__set_Item
                             ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
                              (Il2CppObject *)key,0.0,
                              _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                             ), key == (World_AI_AIDetectionController_o *)0x0))
            goto code_r0x000180724cd4;
            cVar10 = FUN_180003600(2,IMonoBehaviour_TypeInfo);
            if (((cVar10 != '\0') && (key != __this)) &&
               ((!bVar9 ||
                (bVar11 = World_AI_AIDetectionController__IsAlly
                                    (__this,(World_Characters_IAttackableEntity_o *)key), !bVar11)))) {
              __this_03 = this->_enemiesBeingConsideredForFleeingMappings;
              if (__this_03 ==
                  (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
              goto code_r0x000180724cd4;
              bVar11 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                                 ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03
                                  ,(Il2CppObject *)key,abStackX_8,
                                  _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                                 );
              if ((!bVar11) || (abStackX_8[0] != false)) {
                pUVar16 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180724cd4;
                pUVar15 = UnityEngine_Transform__get_position(aUStack_98,pUVar16);
                uStack_b8._0_4_ = (pUVar15->fields).x;
                uStack_b8._4_4_ = (pUVar15->fields).y;
                fStack_b0 = (pUVar15->fields).z;
                UStack_a8._0_8_ = uVar1;
                UStack_a8.z = fVar19;
                fVar18 = (float)FUN_18060cb60(&UStack_a8,&uStack_b8,0);
                fVar18 = World_AI_AIDetectionController__CalculateFleeTargetScore
                                   (__this,(World_Characters_IAttackableEntity_o *)key,bVar8,
                                    (UnityEngine_GameObject_o *)x,fVar17,fVar18,lookAngleOffset);
                if ((0.0 < fVar18) && (fVar20 < fVar18)) {
                  fleeTarget = key;
                  fVar20 = fVar18;
                }
                pSVar6 = this->_potentialFleeInfoLatestScores;
                if (pSVar6 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
                              0x0) goto code_r0x000180724cd4;
                iVar12 = iVar12 + 1;
                System_Collections_Generic_Dictionary<object__float>__set_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
                           (Il2CppObject *)key,fVar18,
                           _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                          );
              }
            }
            index = index + 1;
          } while (index < iVar2);
        }
        UnityEngine_GameObject__set_layer(__this_05,value);
        if (fleeTarget == (World_AI_AIDetectionController_o *)0x0) {
          if (!bVar8) {
            return;
          }
          World_AI_AIDetectionController__ReleaseFleeTarget(__this);
          return;
        }
        if (this->_isInAttackWhileFleeingState == false) {
          if (bVar8) {
            x_00 = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
            bVar8 = UnityEngine_Object__op_Inequality(x_00,x);
            if (!bVar8) goto code_r0x000180724c84;
          }
          World_AI_AIDetectionController__SetFleeTarget
                    (__this,(World_Characters_IAttackableEntity_o *)fleeTarget);
        }
        else {
code_r0x000180724c84:
          fVar17 = this->_timeSinceLastAttackedCurrentFleeTarget;
          fVar19 = UnityEngine_Time__get_deltaTime();
          this->_timeSinceLastAttackedCurrentFleeTarget = fVar19 + fVar17;
        }
        World_AI_AIDetectionController__ReevaluateAttackWhileFleeingState
                  (__this,(World_Characters_IAttackableEntity_o *)fleeTarget,iVar12);
        return;
      }
    }
  }
  pBVar5 = this->_currentFleeTarget;
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    return;
  }
code_r0x000180724cd4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x721b90


void World_AI_AIDetectionController__PreventFleeingFromTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *target,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_00;
  code *pcVar1;
  
  if (target != (World_Characters_IAttackableEntity_o *)0x0) {
    __this_00 = this->_enemiesBeingConsideredForFleeingMappings;
    if (__this_00 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_Dictionary<object__bool>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Il2CppObject *)target,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_Remove__);
  }
  return;
}


// RVA 0x722880


void World_AI_AIDetectionController__SetFleeTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *fleeTarget,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_02;
  World_Stats_AIStats_HitWhileFleeingStatsData_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  int index;
  
  pSVar2 = this->_potentialAttackInfos;
  this->_timeSinceLastAttackedCurrentFleeTarget = 0.0;
  this->_isInAttackWhileFleeingState = false;
  if (pSVar2 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        __this_00 = (System_Collections_Generic_List_object__o *)
                    this->_potentialAttackInfos;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x000180722a0e;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
        if (pIVar6 == (Il2CppObject *)fleeTarget) {
          __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                      this->_potentialAttackInfos;
          if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0)
          goto code_r0x000180722a0e;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_01,index,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
          break;
        }
        index = index + 1;
      } while (index < iVar1);
    }
    if (fleeTarget != (World_Characters_IAttackableEntity_o *)0x0) {
      __this_02 = this->_currentFleeTarget;
      pIVar6 = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo,fleeTarget);
      if (__this_02 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,pIVar6,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        this->_CurrentFleeTarget_k__BackingField = fleeTarget;
        func_0x00018044ee10(&this->_CurrentFleeTarget_k__BackingField);
        pWVar3 = this->_hitWhileFleeingStats;
        bVar5 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pWVar3);
        if (bVar5) {
          pWVar3 = this->_hitWhileFleeingStats;
          if (pWVar3 == (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0)
          goto code_r0x000180722a0e;
          this->_timeUntilNextCheckingWhetherToAttackCurrentFleeTarget =
               (pWVar3->fields)._reevaluationTime;
        }
        return;
      }
    }
  }
code_r0x000180722a0e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x722650


void World_AI_AIDetectionController__ReleaseFleeTarget
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Characters_IAttackableEntity_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_currentFleeTarget;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
  ppWVar1 = &this->_CurrentFleeTarget_k__BackingField;
  this->_CurrentFleeTarget_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0;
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


// RVA 0x71d9a0


void World_AI_AIDetectionController__ClearAttackWhileFleeingState
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  this->_isInAttackWhileFleeingState = false;
  this->_isFleeTargetsDirty = true;
  this->_timeSinceLastAttackedCurrentFleeTarget = 0.0;
  return;
}


// RVA 0x722000


void World_AI_AIDetectionController__ReevaluateAttackWhileFleeingState
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *fleeTarget,
               int32_t numTargetsToConsiderFleeingFrom,MethodInfo *method)

{
  int iVar1;
  World_Stats_AIStats_HitWhileFleeingStatsData_o *pWVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  int32_t iVar8;
  int iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  pWVar2 = this->_hitWhileFleeingStats;
  bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pWVar2);
  if ((bVar7) && (fleeTarget != (World_Characters_IAttackableEntity_o *)0x0)) {
    pWVar3 = this->_attackStats;
    if (pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
code_r0x0001807223a8:
      /*NullRef*/ THROW();
      return;
    }
    if ((pWVar3->fields).CanAttack != false) {
      fVar13 = this->_timeUntilNextCheckingWhetherToAttackCurrentFleeTarget;
      fVar12 = UnityEngine_Time__get_deltaTime();
      fVar13 = fVar13 - fVar12;
      this->_timeUntilNextCheckingWhetherToAttackCurrentFleeTarget = fVar13;
      if (fVar13 <= 0.0) {
        pWVar2 = this->_hitWhileFleeingStats;
        if (pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) {
          this->_timeUntilNextCheckingWhetherToAttackCurrentFleeTarget =
               (pWVar2->fields)._reevaluationTime;
          if (this->_isInAttackWhileFleeingState != false) {
            this->_isInAttackWhileFleeingState = false;
            this->_isFleeTargetsDirty = true;
            this->_timeSinceLastAttackedCurrentFleeTarget = 0.0;
            World_AI_AIDetectionController__ReleaseAttackTarget(__this);
            World_AI_AIDetectionController__ReleaseFleeTarget(__this);
            return;
          }
          pWVar2 = this->_hitWhileFleeingStats;
          if ((pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) &&
             (pUVar4 = (pWVar2->fields).baseChanceToHitWhileFleeing,
             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar13 = UnityEngine_AnimationCurve__Evaluate
                               (pUVar4,this->_timeSinceLastAttackedCurrentFleeTarget);
            __this_00 = this->_generalStats;
            this->_latestBaseHitChance = fVar13;
            if (__this_00 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
              iVar8 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                                (__this_00);
              iVar1 = this->_additionalApexRankFromEndless;
              iVar9 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo);
              pWVar2 = this->_hitWhileFleeingStats;
              if ((pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) &&
                 (pUVar4 = (pWVar2->fields)._apexRankDifferenceMultiplier,
                 pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar13 = UnityEngine_AnimationCurve__Evaluate
                                   (pUVar4,(float)((iVar1 + iVar8) - iVar9));
                __this_01 = this->_health;
                this->_latestApexRankDifferenceMultiplier = fVar13;
                if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                  fVar13 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                                     (__this_01);
                  pWVar2 = this->_hitWhileFleeingStats;
                  if ((pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) &&
                     (pUVar4 = (pWVar2->fields)._ownNormalizedHpRemainingMultiplier,
                     pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar13);
                    pWVar2 = this->_hitWhileFleeingStats;
                    this->_latestRemainingHpMultiplier = fVar13;
                    if ((pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) &&
                       (pUVar4 = (pWVar2->fields)._numSurroundingTargetsToFleeFromMultiplier,
                       pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                      fVar13 = UnityEngine_AnimationCurve__Evaluate
                                         (pUVar4,(float)numTargetsToConsiderFleeingFrom);
                      this->_latestNumSurroundingFleeTargetsMultiplier = fVar13;
                      pUVar10 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this);
                      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                        pUVar11 = UnityEngine_Transform__get_position
                                            (aUStack_68,pUVar10);
                        uVar6._0_4_ = (pUVar11->fields).x;
                        uVar6._4_4_ = (pUVar11->fields).y;
                        pUVar10 = (UnityEngine_Transform_o *)
                                  FUN_180003600(0,IMonoBehaviour_TypeInfo);
                        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                          UnityEngine_Transform__get_position(aUStack_68,pUVar10);
                          fVar13 = (float)FUN_1805a3020(uVar6);
                          pWVar2 = this->_hitWhileFleeingStats;
                          if ((pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) &&
                             (pUVar4 = (pWVar2->fields)._distanceToTargetMultiplier,
                             pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar13 = UnityEngine_AnimationCurve__Evaluate
                                               (pUVar4,fVar13);
                            this->_latestDistanceToTargetMultiplier = fVar13;
                            this->_latestChanceOfHittingWhileFleeing =
                                 this->_latestApexRankDifferenceMultiplier *
                                 this->_latestBaseHitChance *
                                 this->_latestRemainingHpMultiplier *
                                 this->_latestNumSurroundingFleeTargetsMultiplier *
                                 fVar13;
                            fVar13 = UnityEngine_Random__Range(0.0,1.0);
                            bVar7 = fVar13 <= this->_latestChanceOfHittingWhileFleeing;
                            this->_isInAttackWhileFleeingState = bVar7;
                            if (!bVar7) {
                              return;
                            }
                            World_AI_AIDetectionController__ReleaseFleeTarget
                                      (__this);
                            World_AI_AIDetectionController__SetAttackTarget
                                      (__this,fleeTarget);
                            pWVar2 = this->_hitWhileFleeingStats;
                            if (pWVar2 != (World_Stats_AIStats_HitWhileFleeingStatsData_o *)0x0) {
                              fVar13 = UnityRandomExtensions__GetRandomValueInRange
                                                 ((UnityEngine_Vector2_o)
                                                  (pWVar2->fields).
                                                  _timeoutInCaseOfBeingUnableToAttack.fields);
                              this->
                              _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget = fVar13;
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
          }
        }
        goto code_r0x0001807223a8;
      }
    }
  }
  return;
}


// RVA 0x71cd80


float World_AI_AIDetectionController__CalculateFleeTargetScore
                (World_AI_AIDetectionController_o *__this,
                World_Characters_IAttackableEntity_o *currentTarget,bool hasActiveFleeTarget,
                UnityEngine_GameObject_o *activeFleeTargetGameObject,float currentTime,
                float distanceToTarget,float lookAngleOffset,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields cellId;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar2;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *__this_02;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_03;
  UnityEngine_Transform_o *originTransform;
  World_AI_PackBehaviour_PackEntity_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  longlong lVar9;
  UnityEngine_Object_o *x;
  float fVar10;
  float fieldOfViewAngle;
  float fVar11;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  float afStack_58 [12];
  
  if (cRam0000000184bde9dd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAttackableEntity>_Contains__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9dd = '\x01';
  }
  fVar11 = 0.0;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  afStack_58[0] = 0.0;
  if ((currentTarget != (World_Characters_IAttackableEntity_o *)0x0) &&
     (lVar9 = FUN_180003600(0xd), lVar9 != 0)) {
    cellId = *(World_MapGeneration_GridCellId_Fields *)(lVar9 + 0x28);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      bVar5 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                        (__this_00);
      if (bVar5) {
        pWVar1 = this->_gridCellTrackable;
        if (pWVar1 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
        goto code_r0x00018071d17c;
        bVar5 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                          (__this_00,
                           (World_MapGeneration_GridCellId_o)
                           (pWVar1->fields)._currentGridCellId.fields);
        bVar6 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                          (__this_00,(World_MapGeneration_GridCellId_o)cellId);
        if (bVar5 != bVar6) {
          return 0.0;
        }
      }
      lVar9 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,currentTarget);
      if (lVar9 != 0) {
        cVar7 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,lVar9);
        if (cVar7 == '\0') {
          return 0.0;
        }
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    this->EntitiesToIgnore;
        if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
          bVar5 = System_Collections_Generic_HashSet<object>__Contains
                            (__this_01,(Il2CppObject *)currentTarget,
                             _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Contains__
                            );
          if (bVar5) {
            return 0.0;
          }
          x = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (hasActiveFleeTarget) {
            bVar5 = UnityEngine_Object__op_Equality
                              (x,(UnityEngine_Object_o *)activeFleeTargetGameObject);
            if (bVar5) {
              fVar11 = 5.0;
            }
          }
          else {
            bVar5 = false;
          }
          pSVar2 = this->_timeLastNoticedEnemyInFleeRange;
          if (pSVar2 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
            bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                               (Il2CppObject *)currentTarget,
                               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                                *)aSStackX_10,
                               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                              );
            if (((bVar6) && (currentTime - (float)aSStackX_10[0] <= 1.0)) &&
               (fVar11 = (1.0 - (currentTime - (float)aSStackX_10[0])) * 10.0 + fVar11,
               bVar5 != false)) {
              fVar11 = fVar11 + 10.0;
            }
            __this_02 = this->_fleeingStats;
            if (__this_02 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) {
              fVar10 = World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                                 ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_02);
              if (distanceToTarget < fVar10) {
                __this_03 = this->_generalStats;
                if (__this_03 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0)
                goto code_r0x00018071d17c;
                originTransform = this->_ownTransform;
                fieldOfViewAngle =
                     World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                               (__this_03);
                bVar5 = World_AI_AIDetectionController__WithinFov
                                  (__this,originTransform,fieldOfViewAngle,fVar10,
                                   (UnityEngine_GameObject_o *)x,lookAngleOffset,afStack_58);
                if (bVar5) {
                  pSVar2 = this->_timeLastNoticedEnemyInFleeRange;
                  if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *
                                )0x0) goto code_r0x00018071d17c;
                  System_Collections_Generic_Dictionary<object__float>__set_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                             (Il2CppObject *)currentTarget,currentTime,
                             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                            );
                  fVar11 = fVar11 + 20.0;
                }
              }
              fVar10 = World_AI_AIDetectionController__CalculateAggroScore
                                 (__this,currentTarget);
              fVar11 = fVar11 + fVar10;
              pWVar3 = this->_packEntity;
              bVar5 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
              if (!bVar5) {
                return fVar11;
              }
              pWVar3 = this->_packEntity;
              if (pWVar3 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
                iVar8 = World_AI_PackBehaviour_PackEntity__get_CurrentPackSize
                                  (pWVar3);
                if (iVar8 < 1) {
                  return fVar11;
                }
                pWVar3 = this->_packEntity;
                if (pWVar3 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
                  iVar8 = World_AI_PackBehaviour_PackEntity__get_ReduceFleeingChanceIncreasePerAllyInPack
                                    (pWVar3);
                  return fVar11 - (float)iVar8;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018071d17c:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar11 = (float)(*pcVar4)();
  return fVar11;
}


// RVA 0x720be0


void World_AI_AIDetectionController__OnTargetEnteredFleeDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_00;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *pWVar1;
  World_AI_PackBehaviour_PackEntity_o *pWVar2;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_02;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  int iVar11;
  int32_t item;
  UnityEngine_GameObject_o *gameObject;
  World_AI_AIDetectionController_o *item_00;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *__this_03;
  
  if (cRam0000000184bde9de == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryAdd__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
    cRam0000000184bde9de = '\x01';
  }
  if (potentialTarget == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000180720eb8;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)potentialTarget);
  item_00 = (World_AI_AIDetectionController_o *)
            NonAllocExtensions__GetComponentNonAlloc<object>
                      (gameObject,
                       _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
  if (item_00 == (World_AI_AIDetectionController_o *)0x0) {
    return;
  }
  iVar7 = FUN_180003600(9);
  if (iVar7 == this->_enemyArchetype) {
    return;
  }
  __this_00 = this->_generalStats;
  if (__this_00 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) goto code_r0x000180720eb8;
  iVar8 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex(__this_00)
  ;
  pWVar1 = this->_fleeingStats;
  if (pWVar1 == (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) goto code_r0x000180720eb8;
  iVar7 = this->_additionalApexRankFromEndless;
  iVar9 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                    ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)pWVar1);
  pWVar2 = this->_packEntity;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pWVar2 = this->_packEntity;
    if (pWVar2 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto code_r0x000180720eb8;
    iVar10 = World_AI_PackBehaviour_PackEntity__get_ApexAttackIncreaseChance
                       (pWVar2);
  }
  else {
    iVar10 = 0;
  }
  iVar11 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo,item_00);
  cVar6 = FUN_180003600(1,World_Characters_IAttackableEntity_TypeInfo,item_00);
  if (cVar6 == '\0') goto code_r0x000180720e12;
  pWVar1 = this->_fleeingStats;
  if (pWVar1 == (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) goto code_r0x000180720eb8;
  __this_03 = World_Stats_AIStats_BasicAiFleeingStatsData__get_EnemyArchetypesToIgnore
                        (pWVar1);
  item = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,item_00);
  if (__this_03 == (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0)
  goto code_r0x000180720eb8;
  bVar5 = System_Collections_Generic_HashSet<int>__Contains
                    ((System_Collections_Generic_HashSet_T__o *)__this_03,item,
                     _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
  if (bVar5) {
code_r0x000180720e12:
    cVar6 = '\0';
  }
  else if (iVar11 < iVar7 + iVar8 + iVar9 + iVar10) {
    bVar5 = World_AI_AIDetectionController__get_IsInForceFleeState(__this);
    if (!bVar5) goto code_r0x000180720e12;
    if (iVar11 < 1) {
      cVar6 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,item_00);
    }
    else {
      cVar6 = '\x01';
    }
  }
  else {
    cVar6 = '\x01';
  }
  __this_01 = (System_Collections_Generic_List_object__o *)this->_potentialFleeInfos;
  if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar5 = System_Collections_Generic_List<object>__Contains
                      (__this_01,(Il2CppObject *)item_00,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    if ((bVar5) || (item_00 == __this)) {
      return;
    }
    pSVar3 = this->_potentialFleeInfos;
    if (pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
      FUN_1800036f0(pSVar3,item_00);
      __this_02 = this->_enemiesBeingConsideredForFleeingMappings;
      if (__this_02 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
        if (cVar6 == '\0') {
          System_Collections_Generic_Dictionary<object__bool>__TryAdd
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                     (Il2CppObject *)item_00,false,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryAdd__
                    );
          return;
        }
        System_Collections_Generic_Dictionary<object__bool>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                   (Il2CppObject *)item_00,true,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                  );
        this->_isFleeTargetsDirty = true;
        return;
      }
    }
  }
code_r0x000180720eb8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71f350


int32_t World_AI_AIDetectionController__GetMinApexToRunFrom
                  (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_00;
  World_Stats_AIStats_BasicAiFleeingStatsData_o *__this_01;
  World_AI_PackBehaviour_PackEntity_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  
  __this_00 = this->_generalStats;
  if (__this_00 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
    iVar5 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                      (__this_00);
    __this_01 = this->_fleeingStats;
    if (__this_01 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) {
      iVar1 = this->_additionalApexRankFromEndless;
      iVar6 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                        ((World_Stats_AIStats_GeneralAiEntityStatsData_o *)__this_01);
      pWVar2 = this->_packEntity;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar2 = this->_packEntity;
        if (pWVar2 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto DAT_18071f420;
        iVar7 = World_AI_PackBehaviour_PackEntity__get_ApexAttackIncreaseChance
                          (pWVar2);
      }
      else {
        iVar7 = 0;
      }
      return iVar1 + iVar5 + iVar6 + iVar7;
    }
  }
DAT_18071f420:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x721210


void World_AI_AIDetectionController__OnTargetExitedFleeDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_02;
  code *pcVar1;
  int iVar2;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar3;
  Il2CppObject *key;
  
  if (potentialTarget != (UnityEngine_Collider2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)potentialTarget);
    pIVar3 = NonAllocExtensions__GetComponentNonAlloc<object>
                       (gameObject,
                        _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
    if ((pIVar3 == (Il2CppObject *)0x0) ||
       (iVar2 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,pIVar3),
       iVar2 == this->_enemyArchetype)) {
      return;
    }
    __this_00 = (System_Collections_Generic_List_UsageHint__o *)this->_potentialFleeInfos
    ;
    iVar2 = 0;
    while (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
      if ((__this_00->fields)._size <= iVar2) {
        return;
      }
      __this_01 = (System_Collections_Generic_List_object__o *)this->_potentialFleeInfos;
      if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
      key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      (__this_01,iVar2,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
      __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  this->_potentialFleeInfos;
      if (key == pIVar3) {
        if (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_00,iVar2,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
          __this_02 = this->_potentialFleeInfoLatestScores;
          if (__this_02 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          {
            System_Collections_Generic_Dictionary<object__bool>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,key,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                      );
            this->_isFleeTargetsDirty = true;
            return;
          }
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x725d20


UnityEngine_GameObject_o *
World_Characters_AStatCharacter<object>__get_OnCollidedWithObject
          (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,MethodInfo *method)

{
  return this->_DamageOwner_k__BackingField;
}


// RVA 0x726390


void World_AI_AIDetectionController__set_ForcedAttackTarget
               (MoreMountains_TopDownEngine_DamageOnTouch_o *__this,UnityEngine_GameObject_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_GameObject_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_DamageOwner_k__BackingField = value;
  ppUVar3 = &this->_DamageOwner_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x725d30


bool World_AI_AIDetectionController__get_HasForcedAttackTarget
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_ForcedAttackTarget_k__BackingField !=
         (World_Characters_IAttackableEntity_o *)0x0;
}


// RVA 0x725dc0


bool World_AI_AIDetectionController__get_IsAttacking
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_CurrentAttackTarget_k__BackingField !=
         (World_Characters_IAttackableEntity_o *)0x0;
}


// RVA 0x725b50


bool World_AI_AIDetectionController__get_CanAttack
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_attackStats;
  if (pWVar1 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
    return (pWVar1->fields).CanAttack;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7260d0


float World_AI_AIDetectionController__get_PostAttackSpeedMultiplier
                (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar1;
  code *pcVar2;
  float fVar3;
  
  pWVar1 = this->_attackStats;
  if (pWVar1 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
    return (pWVar1->fields)._postAttackTargetSpeedMultiplier;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x726100


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_Characters_AStatCharacter<object>__get_OnFillableTemporaryModifierChanged
          (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,MethodInfo *method)

{
  return this->super._leftStickButton_k__BackingField;
}


// RVA 0x726110


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_Characters_AStatCharacter<object>__get_OnTemporaryModifierChanged
          (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,MethodInfo *method)

{
  return this->super._buttonEast_k__BackingField;
}


// RVA 0x71f8a0


bool World_AI_AIDetectionController__IsConsideringAttacking
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  bool abStackX_10 [24];
  
  if (cRam0000000184bde9e1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde9e1 = '\x01';
  }
  abStackX_10[0] = false;
  if (entity == (World_Characters_IAttackableEntity_o *)0x0) {
    bVar2 = false;
  }
  else {
    __this_00 = this->_enemiesBeingConsideredForAttackingMappings;
    if (__this_00 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
    goto code_r0x00018071f946;
    bVar2 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)entity,abStackX_10,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                      );
  }
  if ((bVar2 & abStackX_10[0]) == 0) {
    return false;
  }
  __this_01 = (System_Collections_Generic_List_object__o *)this->_potentialAttackInfos;
  if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      (__this_01,(Il2CppObject *)entity,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    return bVar2;
  }
code_r0x00018071f946:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x725b10


bool World_AI_AIDetectionController__get_AllowAiToStartAttacking
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->__allowAiToStartAttacking;
}


// RVA 0x726300


void World_AI_AIDetectionController__set_AllowAiToStartAttacking
               (World_AI_AIDetectionController_o *__this,bool value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_01;
  World_Characters_IAttackableEntity_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *__this_02;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  this->__allowAiToStartAttacking = value;
  if (value) {
    this->_isAttackTargetsDirty = true;
  }
  else if (this->_CurrentAttackTarget_k__BackingField !=
           (World_Characters_IAttackableEntity_o *)0x0) {
    __this_02 = this->_enemyCharmController;
    if (__this_02 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                      (__this_02);
    if (!bVar4) {
      if (DAT_184bde9e6 == '\0') {
        il2cpp_init_metadata(&
                      Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                     );
        il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        DAT_184bde9e6 = '\x01';
      }
      if (this->_CurrentAttackTarget_k__BackingField !=
          (World_Characters_IAttackableEntity_o *)0x0) {
        this->_CurrentAttackTarget_k__BackingField =
             (World_Characters_IAttackableEntity_o *)0x0;
        func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField);
        __this_00 = this->_currentAttackTarget;
        if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        __this_01 = this->OnAttackTargetChanged;
        this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
        this->_isAttackTargetsDirty = true;
        uVar3 = _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__;
        if (__this_01 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0) {
          pWVar1 = this->_CurrentAttackTarget_k__BackingField;
          (__this_01->fields)._arg0 = __this;
          func_0x00018044ee10(&(__this_01->fields)._arg0,__this,pWVar1,uVar3);
          (__this_01->fields)._arg1 = pWVar1;
          func_0x00018044ee10(&(__this_01->fields)._arg1);
          Helpers_Events_BaseEvent__Invoke
                    ((Helpers_Events_BaseEvent_o *)__this_01);
          (__this_01->fields)._arg0 = (World_AI_AIDetectionController_o *)0x0;
          (__this_01->fields)._arg1 = (World_Characters_IAttackableEntity_o *)0x0;
          return;
        }
      }
      return;
    }
  }
  return;
}


// RVA 0x7263b0


void World_AI_AIDetectionController__set_OverrideCalculateAttackTargetScoreCallback
               (World_AI_AIDetectionController_o *__this,
               World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *value,
               MethodInfo *method)

{
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bde9e2 == '\0') {
    il2cpp_init_metadata(&Method_World_AI_AIDetectionController_CalculateAttackTargetScore__);
    il2cpp_init_metadata(&
                  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                 );
    cRam0000000184bde9e2 = '\x01';
  }
  if (value == (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)0x0) {
    value = (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)
            func_0x00018044fd60(
                               World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                               );
    World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate___ctor();
  }
  if (__this == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppWVar1 = &this->__overrideCalculateAttackTargetScoreCallback;
  this->__overrideCalculateAttackTargetScoreCallback = value;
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


// RVA 0x71ec30


void World_AI_AIDetectionController__ForceRefreshAttackTarget
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  this->_isAttackTargetsDirty = true;
  return;
}


// RVA 0x7237d0


void World_AI_AIDetectionController__UpdateAttackTarget
               (World_AI_AIDetectionController_o *__this,float lookAngleOffset,MethodInfo *method)

{
  undefined8 uVar1;
  ushort uVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *pSVar6;
  World_Characters_Enemies_EnemyCharmController_o *pWVar7;
  World_Characters_IStatCharacter_c *pWVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *pWVar10;
  World_Stats_AIStats_BasicAiAttackStatsData_EnemyArchetypeReactionMappings_o *pWVar11;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_02;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar12;
  code *pcVar13;
  undefined8 uVar14;
  bool bVar15;
  bool bVar16;
  char cVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  int32_t value;
  int32_t value_00;
  Il2CppObject *pIVar22;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_04;
  World_MapGeneration_Regions_Region_o *pWVar23;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar24;
  Il2CppMethodPointer *ppIVar25;
  UnityEngine_GameObject_o *__this_05;
  Il2CppObject *key;
  World_Statuses_StatusController_o *__this_06;
  UnityEngine_Object_o *x_00;
  World_Characters_Enemies_EnemyDirector_o *pWVar26;
  UnityEngine_AnimationCurve_o *pUVar27;
  World_Characters_IStatCharacter_o *pWVar28;
  UnityEngine_Component_o *__this_07;
  UnityEngine_Transform_o *pUVar29;
  UnityEngine_Vector3_o *pUVar30;
  World_WorldStats_o *__this_08;
  World_Stats_PlayerStats_o *pWVar31;
  longlong lVar32;
  ushort uVar33;
  int iVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float playerSocialStat;
  float fVar41;
  float fVar42;
  bool bStackX_8;
  bool abStackX_20 [8];
  longlong *in_stack_fffffffffffffea8;
  undefined4 uVar43;
  longlong lStack_128;
  UnityEngine_Object_o *pUStack_120;
  Il2CppObject *pIStack_118;
  UnityEngine_Vector3_Fields UStack_108;
  UnityEngine_GameObject_o *pUStack_f8;
  undefined8 uStack_e8;
  float fStack_e0;
  UnityEngine_Vector3_o aUStack_d8 [13];
  
  if (cRam0000000184bde9e3 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EEnemyArchetype__EnemyAttackResponseData>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&LayerMaskHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde9e3 = '\x01';
  }
  pIVar24 = (Il2CppObject *)0x0;
  abStackX_20[0] = false;
  lStack_128 = 0;
  fVar36 = UnityEngine_Time__get_deltaTime();
  pWVar3 = this->_attackStats;
  this->_timeSinceLastInteractionWithCurrentAttackTarget =
       fVar36 + this->_timeSinceLastInteractionWithCurrentAttackTarget;
  if (pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x00018072469f;
  bVar20 = false;
  if ((pWVar3->fields).CanAttack == false) {
    return;
  }
  if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar22 = UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar22;
    func_0x00018044ee10(&this->__enemyCharacter,pIVar22);
  }
  if ((this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
     (__this_04 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)FUN_180003600(4),
     __this_04 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
  goto code_r0x00018072469f;
  bVar15 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                     (__this_04);
  if (bVar15) {
    return;
  }
  if (this->__allowAiToStartAttacking == false) {
    return;
  }
  fVar37 = UnityEngine_Time__get_time();
  if ((this->_isAttackTargetsDirty == false) &&
     (fVar37 < this->_timeSinceLastAttackCheckUpdate + 0.2)) {
    return;
  }
  __this_00 = this->_gridCellTrackable;
  this->_timeSinceLastAttackCheckUpdate = fVar37;
  this->_isAttackTargetsDirty = false;
  if ((__this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
     (pWVar23 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                          (__this_00),
     pWVar23 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x00018072469f;
  if ((pWVar23->fields)._RegionState_k__BackingField != 3) {
code_r0x000180724165:
    World_AI_AIDetectionController__ReleaseAttackTarget(__this);
    return;
  }
  pSVar4 = this->_potentialAttackInfos;
  if (pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
  goto code_r0x00018072469f;
  if ((pSVar4->fields)._size == 0) goto code_r0x000180724165;
  __this_01 = this->_currentAttackTarget;
  if (__this_01 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018072469f;
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  pUStack_120 = x;
  bVar15 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  bVar16 = World_AI_AIDetectionController__get_IsInForceFleeState(__this);
  if (bVar16) {
    pIVar22 = pIVar24;
    if (this->_isInAttackWhileFleeingState != false) {
      pIVar22 = (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField;
    }
    if (this->_wasInForceFleeStateLastUpdate == false) {
      pSVar4 = this->_potentialFleeInfos;
      while (pSVar4 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
        iVar34 = (int)pIVar24;
        if ((pSVar4->fields)._size <= iVar34) {
          this->_isFleeTargetsDirty = true;
          x = pUStack_120;
          goto code_r0x00018072414e;
        }
        pSVar5 = (System_Collections_Generic_List_object__o *)this->_potentialFleeInfos;
        if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
           (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (pSVar5,iVar34,
                                 _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__
                                ), pIVar24 == (Il2CppObject *)0x0)) break;
        iVar21 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo,pIVar24);
        if ((0 < iVar21) || (cVar17 = FUN_180003600(3), cVar17 != '\0')) {
          pSVar6 = this->_enemiesBeingConsideredForFleeingMappings;
          if (pSVar6 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
          break;
          System_Collections_Generic_Dictionary<object__bool>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,pIVar24,true,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                    );
        }
        pIVar24 = (Il2CppObject *)(ulonglong)(iVar34 + 1);
        pSVar4 = this->_potentialFleeInfos;
      }
      goto code_r0x00018072469f;
    }
  }
  else {
    pUVar29 = this->_ownTransform;
    if (pUVar29 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018072469f;
    pUVar30 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_108,pUVar29);
    pWVar7 = this->_enemyCharmController;
    if (pWVar7 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) goto code_r0x00018072469f;
    uVar1._0_4_ = (pUVar30->fields).x;
    uVar1._4_4_ = (pUVar30->fields).y;
    fVar40 = (pUVar30->fields).z;
    bVar16 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(pWVar7);
    if (bVar16) {
      pWVar7 = this->_enemyCharmController;
      if (pWVar7 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
      goto code_r0x00018072469f;
      bStackX_8 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                            (pWVar7);
      pWVar7 = this->_enemyCharmController;
      if ((pWVar7 == (World_Characters_Enemies_EnemyCharmController_o *)0x0) ||
         (pWVar28 = World_Characters_ACharmController__get_RootCharmedBy
                              ((World_Characters_ACharmController_o *)pWVar7),
         pWVar28 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x00018072469f;
      pWVar8 = pWVar28->klass;
      uVar2._0_1_ = (pWVar8->_2).rank;
      uVar2._1_1_ = (pWVar8->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar9 = (pWVar8->_1).interfaceOffsets;
        pIVar22 = pIVar24;
        do {
          if (pIVar9[(longlong)pIVar22].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            ppIVar25 = &pWVar8->vtable[pIVar9[(longlong)pIVar22].offset + 7].methodPtr;
            goto code_r0x000180723cc9;
          }
          uVar33 = (short)pIVar22 + 1;
          pIVar22 = (Il2CppObject *)(ulonglong)uVar33;
        } while (uVar33 < uVar2);
      }
      ppIVar25 = (Il2CppMethodPointer *)
                 FUN_18044cf50(pWVar28,World_Characters_IStatCharacter_TypeInfo);
code_r0x000180723cc9:
      lVar32 = (**ppIVar25)(pWVar28);
      if (lVar32 == 0) goto code_r0x00018072469f;
      pIStack_118 = *(Il2CppObject **)(lVar32 + 0x48);
      bVar20 = pIStack_118 != (Il2CppObject *)0x0;
    }
    else {
      pIStack_118 = (Il2CppObject *)0x0;
      bStackX_8 = false;
    }
    __this_05 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    pUStack_f8 = __this_05;
    if (__this_05 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018072469f;
    value = UnityEngine_GameObject__get_layer(__this_05);
    value_00 = FUN_18071c720(0);
    UnityEngine_GameObject__set_layer(__this_05,value_00);
    pWVar10 = this->__overrideCalculateAttackTargetScoreCallback;
    if ((this->_ForcedAttackTarget_k__BackingField ==
         (World_Characters_IAttackableEntity_o *)0x0) ||
       (bVar18 = World_AI_AIDetectionController__ShouldConsiderAttackingTarget
                           (__this,this->_ForcedAttackTarget_k__BackingField,bVar16), !bVar18)) {
      pSVar4 = this->_potentialAttackInfos;
      if (pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
      goto code_r0x00018072469f;
      iVar34 = (pSVar4->fields)._size;
      if (0 < iVar34) {
        fVar42 = -3.4028235e+38;
        pIVar22 = pIVar24;
        do {
          pSVar5 = (System_Collections_Generic_List_object__o *)
                   this->_potentialAttackInfos;
          if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018072469f;
          key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar5,(int)pIVar22,
                           _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
          pSVar12 = this->_potentialAttackInfoLatestScores;
          if (pSVar12 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          goto code_r0x00018072469f;
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar12,key,0.0,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                    );
          bVar18 = World_AI_AIDetectionController__ShouldConsiderAttackingTarget
                             (__this,(World_Characters_IAttackableEntity_o *)key,bVar16);
          if (bVar18) {
            fVar41 = 0.0;
            bVar18 = true;
            if ((bVar20) && (key == pIStack_118)) {
              fVar41 = 250.0;
              bVar18 = false;
            }
            if (bStackX_8 == false) {
code_r0x000180723edf:
              if (bVar18) {
                pSVar6 = this->_enemiesBeingConsideredForAttackingMappings;
                if (pSVar6 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)
                              0x0) goto code_r0x00018072469f;
                bVar18 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
                                    key,abStackX_20,
                                    _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                                   );
                if ((bVar18) && (abStackX_20[0] == false)) goto code_r0x000180724124;
              }
              if (key == (Il2CppObject *)0x0) goto code_r0x00018072469f;
            }
            else {
              if (((key == (Il2CppObject *)0x0) ||
                  (lVar32 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,key),
                  lVar32 == 0)) ||
                 (__this_06 = (World_Statuses_StatusController_o *)
                              FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                 __this_06 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018072469f;
              bVar19 = World_Statuses_StatusController__HasStatus(__this_06,0x100)
              ;
              if (!bVar19) goto code_r0x000180723edf;
              fVar41 = fVar41 + 50.0;
            }
            iVar21 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,key);
            if ((bVar16) || (iVar21 == 0)) {
code_r0x000180723fda:
              cVar17 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,key);
              if (cVar17 != '\0') {
                pWVar3 = this->_attackStats;
                if (pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0)
                goto code_r0x00018072469f;
                fVar39 = World_Stats_AIStats_BasicAiAttackStatsData__get_BonusAttackScoreToPlayer
                                   (pWVar3);
                fVar41 = fVar41 + fVar39;
              }
            }
            else {
              pWVar3 = this->_attackStats;
              if ((pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) ||
                 (pWVar11 = (pWVar3->fields)._enemyAttackResponses,
                 pWVar11 ==
                 (World_Stats_AIStats_BasicAiAttackStatsData_EnemyArchetypeReactionMappings_o *)0x0)
                 ) goto code_r0x00018072469f;
              in_stack_fffffffffffffea8 = &lStack_128;
              cVar17 = FUN_180004d50(1,
                                     System_Collections_Generic_IReadOnlyDictionary<EEnemyArchetype__EnemyAttackResponseData>_TypeInfo
                                     ,pWVar11,iVar21,in_stack_fffffffffffffea8);
              if (cVar17 == '\0') goto code_r0x000180723fda;
              if (lStack_128 == 0) goto code_r0x00018072469f;
              if ((*(int *)(lStack_128 + 0x10) == 1) &&
                 (cVar17 = FUN_180003600(6,World_Characters_IAttackableEntity_TypeInfo),
                 cVar17 == '\0')) goto code_r0x000180724124;
              if (lStack_128 == 0) goto code_r0x00018072469f;
              if (*(int *)(lStack_128 + 0x10) == 2) {
                fVar41 = fVar41 + *(float *)(lStack_128 + 0x14);
              }
            }
            lVar32 = FUN_180003600(0xd,World_Characters_IAttackableEntity_TypeInfo,key);
            if (lVar32 == 0) goto code_r0x00018072469f;
            bVar18 = World_AI_AIDetectionController__CanReachTarget
                               (__this,(World_MapGeneration_GridCellId_o)
                                       *(World_MapGeneration_GridCellId_Fields *)(lVar32 + 0x28),
                                true);
            uVar43 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
            if (bVar18) {
              pUVar29 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar29 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018072469f;
              pUVar30 = UnityEngine_Transform__get_position(aUStack_d8,pUVar29);
              uStack_e8._0_4_ = (pUVar30->fields).x;
              uStack_e8._4_4_ = (pUVar30->fields).y;
              fStack_e0 = (pUVar30->fields).z;
              UStack_108._0_8_ = uVar1;
              UStack_108.z = fVar40;
              uVar38 = FUN_18060cb60(&UStack_108,&uStack_e8,0);
              if (pWVar10 ==
                  (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)0x0
                 ) goto code_r0x00018072469f;
              in_stack_fffffffffffffea8 = (longlong *)CONCAT44(uVar43,fVar37);
              fVar39 = (float)(*(code *)(pWVar10->fields).super.super.invoke_impl)
                                        ((pWVar10->fields).super.super.method_code,key,bVar15,
                                         pUStack_120,in_stack_fffffffffffffea8,uVar38,
                                         lookAngleOffset,(pWVar10->fields).super.super.method);
              fVar39 = fVar39 + fVar41;
              if ((0.0 < fVar39) && (fVar42 < fVar39)) {
                pIVar24 = key;
                fVar42 = fVar39;
              }
              pSVar12 = this->_potentialAttackInfoLatestScores;
              if (pSVar12 ==
                  (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
              goto code_r0x00018072469f;
              System_Collections_Generic_Dictionary<object__float>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar12,key,fVar39
                         ,
                         _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                        );
            }
          }
code_r0x000180724124:
          uVar35 = (int)pIVar22 + 1;
          pIVar22 = (Il2CppObject *)(ulonglong)uVar35;
          __this_05 = pUStack_f8;
        } while ((int)uVar35 < iVar34);
      }
    }
    else {
      pSVar12 = this->_potentialAttackInfoLatestScores;
      if (pSVar12 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
      goto code_r0x00018072469f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar12,
                 (Il2CppObject *)this->_ForcedAttackTarget_k__BackingField,3.4028235e+38,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__)
      ;
      pIVar24 = (Il2CppObject *)this->_ForcedAttackTarget_k__BackingField;
    }
    UnityEngine_GameObject__set_layer(__this_05,value);
    pIVar22 = pIVar24;
    x = pUStack_120;
  }
code_r0x00018072414e:
  if (pIVar22 == (Il2CppObject *)0x0) {
    if (!bVar15) {
      return;
    }
    if (this->_isInAttackWhileFleeingState != false) {
      return;
    }
    goto code_r0x000180724165;
  }
  if (!bVar15) {
code_r0x00018072468c:
    World_AI_AIDetectionController__SetAttackTarget
              (__this,(World_Characters_IAttackableEntity_o *)pIVar22);
    return;
  }
  x_00 = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
  bVar20 = UnityEngine_Object__op_Inequality(x_00,x);
  if (bVar20) goto code_r0x00018072468c;
  pWVar3 = this->_attackStats;
  if (pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x00018072469f;
  bVar20 = World_Stats_AIStats_BasicAiAttackStatsData__get_CanGiveUpPursuit
                     (pWVar3);
  if (!bVar20) {
    return;
  }
  bVar20 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this);
  if (bVar20) {
    pWVar26 = (World_Characters_Enemies_EnemyDirector_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    if (pWVar26 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018072469f;
    bVar20 = World_Characters_Enemies_EnemyDirector__get_IsActivelyInBossFight
                       (pWVar26);
    if (!bVar20) {
      pWVar26 = (World_Characters_Enemies_EnemyDirector_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (pWVar26 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018072469f;
      bVar20 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                         (pWVar26,this->_bossEntity);
      if (bVar20) {
        return;
      }
    }
  }
  fVar36 = this->_timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget - fVar36;
  this->_timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget = fVar36;
  if (0.0 < fVar36) {
    return;
  }
  pWVar3 = this->_attackStats;
  if (pWVar3 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x00018072469f;
  __this_02 = this->_attackStats;
  this->_timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget =
       (pWVar3->fields)._frequencyToReevaluateWillingnessToGiveUp;
  if ((__this_02 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) ||
     (pUVar27 = World_Stats_AIStats_BasicAiAttackStatsData__get_WillingnessToGiveUp
                          (__this_02),
     pUVar27 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x00018072469f;
  fVar36 = UnityEngine_AnimationCurve__Evaluate
                     (pUVar27,this->_timeSinceLastInteractionWithCurrentAttackTarget);
  if (fVar36 <= 0.0) {
    return;
  }
  pWVar28 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
  if ((pWVar28 == (World_Characters_IStatCharacter_o *)0x0) ||
     (__this_07 = (UnityEngine_Component_o *)FUN_180003600(2),
     __this_07 == (UnityEngine_Component_o *)0x0)) goto code_r0x00018072469f;
  bVar20 = UnityEngine_Application__get_isPlaying();
  if (bVar20) {
    if (__this_07[3].klass == (UnityEngine_Component_c *)0x0) goto code_r0x00018072469f;
    bVar20 = UnityEngine_AI_NavMeshAgent__get_pathPending
                       ((UnityEngine_AI_NavMeshAgent_o *)__this_07[3].klass);
    if (!bVar20) {
      if (__this_07[3].klass == (UnityEngine_Component_c *)0x0) goto code_r0x00018072469f;
      bVar20 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh
                         ((UnityEngine_AI_NavMeshAgent_o *)__this_07[3].klass);
      if (bVar20) {
        if (__this_07[3].klass == (UnityEngine_Component_c *)0x0) goto code_r0x00018072469f;
        fVar37 = UnityEngine_AI_NavMeshAgent__get_remainingDistance
                           ((UnityEngine_AI_NavMeshAgent_o *)__this_07[3].klass);
        goto code_r0x000180724467;
      }
    }
    pUVar29 = UnityEngine_Component__get_transform(__this_07);
    if (pUVar29 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018072469f;
    pUVar30 = UnityEngine_Transform__get_position(aUStack_d8,pUVar29);
    if (__this_07[3].klass == (UnityEngine_Component_c *)0x0) goto code_r0x00018072469f;
    uVar14._0_4_ = (pUVar30->fields).x;
    uVar14._4_4_ = (pUVar30->fields).y;
    UnityEngine_AI_NavMeshAgent__get_destination
              (aUStack_d8,(UnityEngine_AI_NavMeshAgent_o *)__this_07[3].klass);
    fVar37 = (float)FUN_1805a3020(uVar14);
  }
  else {
    fVar37 = 0.0;
  }
code_r0x000180724467:
  pWVar3 = this->_attackStats;
  if ((pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) &&
     (pUVar27 = (pWVar3->fields)._distanceToTargetWillingnessToGiveUpMultiplier,
     pUVar27 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar37 = UnityEngine_AnimationCurve__Evaluate(pUVar27,fVar37);
    pWVar3 = this->_attackStats;
    if (pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
      fVar40 = World_Stats_AIStats_BasicAiAttackStatsData__get_DistanceToGiveUpCurveMultiplier
                         (pWVar3);
      this->_latestChanceOfGivingUpChase = fVar40 * fVar37 * fVar36;
      __this_08 = World_WorldStats__get_Instance();
      cVar17 = FUN_180003600();
      if (cVar17 != '\0') {
        pWVar31 = World_Stats_PlayerStats__get_Instance();
        if (((pWVar31 == (World_Stats_PlayerStats_o *)0x0) ||
            (__this_03 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar31->fields).Social,
            __this_03 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) ||
           (World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (__this_03,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__),
           __this_08 == (World_WorldStats_o *)0x0)) goto code_r0x00018072469f;
        fVar36 = World_WorldStats__GetChanceToGiveUpChasingPlayerMultiplierBasedOnSocialStat
                           (__this_08,playerSocialStat);
        this->_latestChanceOfGivingUpChase =
             fVar36 * this->_latestChanceOfGivingUpChase;
      }
      lVar32 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar32 + 0x135) & 1) == 0) {
        lVar32 = FUN_18044d630(lVar32);
      }
      lVar32 = *(longlong *)(*(longlong *)(lVar32 + 0xc0) + 0x10);
      if ((*(byte *)(lVar32 + 0x135) & 1) == 0) {
        lVar32 = FUN_18044d630(lVar32);
      }
      if (((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar32 + 0xb8) !=
           (World_TimeManagement_DayAndNightCycleManager_o *)0x0) &&
         (bVar20 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                             ((World_TimeManagement_DayAndNightCycleManager_o *)
                              **(undefined8 **)(lVar32 + 0xb8)),
         __this_08 != (World_WorldStats_o *)0x0)) {
        fVar36 = World_WorldStats__GetEnemyWillingnessToGiveUpChasingMultiplier
                           (__this_08,bVar20);
        this->_latestChanceOfGivingUpChase =
             fVar36 * this->_latestChanceOfGivingUpChase;
        fVar36 = UnityEngine_Random__Range(0.0,1.0);
        if (this->_latestChanceOfGivingUpChase < fVar36) {
          return;
        }
        World_AI_AIDetectionController__ReleaseAttackTarget(__this);
        if (DAT_184bde9f8 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
          DAT_184bde9f8 = '\x01';
        }
        pSVar5 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros
        ;
        if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__Remove
                    (pSVar5,pIVar22,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
          pSVar12 = this->_aggroRateMappings;
          if (pSVar12 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
            System_Collections_Generic_Dictionary<object__bool>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar12,pIVar22,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                      );
            pSVar6 = this->_enemiesBeingConsideredForAttackingMappings;
            if (pSVar6 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
              System_Collections_Generic_Dictionary<object__bool>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,pIVar22,
                         false,
                         _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                        );
              pSVar6 = this->_enemiesBeingConsideredForAttackingMappings;
              this->_isAttackTargetsDirty = true;
              if (pSVar6 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
              {
                System_Collections_Generic_Dictionary<object__bool>__set_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,pIVar22,
                           false,
                           _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                          );
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018072469f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x722af0


bool World_AI_AIDetectionController__ShouldConsiderAttackingTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *currentTarget,bool isCharmed,MethodInfo *method
               )

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  int32_t iVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar8;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  World_Characters_IStatCharacter_o *pWVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  World_Statuses_StatusController_o *__this_03;
  
  if (currentTarget == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x000180722e87;
  cVar2 = FUN_180003600(2,IMonoBehaviour_TypeInfo,currentTarget);
  if ((cVar2 != '\0') && ((World_AI_AIDetectionController_o *)currentTarget != __this)) {
    pUVar7 = (UnityEngine_Object_o *)FUN_180003600(1);
    bVar3 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      __this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,currentTarget)
      ;
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
        if (!bVar3) {
          return false;
        }
        lVar8 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,currentTarget);
        if (lVar8 != 0) {
          cVar2 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,lVar8);
          if (cVar2 == '\0') {
            return false;
          }
          pUVar7 = (UnityEngine_Object_o *)FUN_180003600(0xb);
          bVar3 = UnityEngine_Object__op_Inequality
                            (pUVar7,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            __this_02 = (MoreMountains_TopDownEngine_Health_o *)
                        FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,currentTarget)
            ;
            if (__this_02 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180722e87;
            bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
            if (!bVar3) {
              return false;
            }
          }
          __this_00 = (System_Collections_Generic_HashSet_object__o *)
                      this->EntitiesToIgnore;
          if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            bVar3 = System_Collections_Generic_HashSet<object>__Contains
                              (__this_00,(Il2CppObject *)currentTarget,
                               _Method_System_Collections_Generic_HashSet<IAttackableEntity>_Contains__
                              );
            if (bVar3) {
              return false;
            }
            cVar2 = FUN_180003600(6,World_Characters_IAttackableEntity_TypeInfo);
            if ((isCharmed) &&
               (bVar3 = World_AI_AIDetectionController__IsAlly
                                  (__this,currentTarget), bVar3)) {
              return false;
            }
            if (cVar2 != '\0') {
              pWVar9 = (World_Characters_IStatCharacter_o *)
                       FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo,currentTarget);
              pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(__this)
              ;
              if (pWVar9 == pWVar10) {
                return false;
              }
            }
            cVar4 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,currentTarget);
            if (cVar4 == '\0') {
code_r0x000180722e04:
              if (!isCharmed && cVar2 == '\0') {
                iVar6 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,currentTarget);
                if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60();
                }
                bVar3 = World_Characters_Enemies_EEnemyArchetypeExt__IsSpider
                                  (iVar6);
                if (bVar3) {
                  iVar6 = this->_enemyArchetype;
                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c
                      == 0) {
                    func_0x00018044fe60();
                  }
                  bVar3 = World_Characters_Enemies_EEnemyArchetypeExt__IsSpider
                                    (iVar6);
                  if (bVar3) {
                    return false;
                  }
                }
              }
              return true;
            }
            lVar8 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            if (**(longlong **)(lVar8 + 0xb8) != 0) {
              if (*(char *)(**(longlong **)(lVar8 + 0xb8) + 0x78) == '\0') {
                return false;
              }
              pWVar9 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
              if ((pWVar9 != (World_Characters_IStatCharacter_o *)0x0) &&
                 (__this_03 = (World_Statuses_StatusController_o *)
                              FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                 __this_03 != (World_Statuses_StatusController_o *)0x0)) {
                bVar3 = World_Statuses_StatusController__HasStatus
                                  (__this_03,0x200);
                if (bVar3) {
                  return false;
                }
                goto code_r0x000180722e04;
              }
            }
          }
        }
      }
code_r0x000180722e87:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  return false;
}


// RVA 0x7226c0


void World_AI_AIDetectionController__SetAttackTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_01;
  Helpers_Events_Event_AIDetectionController__o *__this_02;
  code *pcVar2;
  char cVar3;
  Il2CppObject *value;
  
  if (this->_CurrentAttackTarget_k__BackingField != entity) {
    this->_CurrentAttackTarget_k__BackingField = entity;
    func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField,entity);
    pWVar1 = this->_attackStats;
    this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
    if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180722843;
    this->_timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget =
         (pWVar1->fields)._frequencyToReevaluateWillingnessToGiveUp;
  }
  if (entity != (World_Characters_IAttackableEntity_o *)0x0) {
    __this_00 = this->_currentAttackTarget;
    value = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo,entity);
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours
                (__this);
      __this_01 = this->OnAttackTargetChanged;
      if (__this_01 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0) {
        Helpers_Events_Event<object__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,
                   (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField,
                   _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__);
      }
      cVar3 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,entity);
      if (cVar3 != '\0') {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_02 = World_WorldEvents_TypeInfo->static_fields->EnemyStartedTargettingPlayer;
        if (__this_02 != (Helpers_Events_Event_AIDetectionController__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this,
                     _Method_Helpers_Events_Event<AIDetectionController>_Invoke__);
        }
      }
      return;
    }
  }
code_r0x000180722843:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x722590


void World_AI_AIDetectionController__ReleaseAttackTarget
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_01;
  World_Characters_IAttackableEntity_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (this->_CurrentAttackTarget_k__BackingField !=
      (World_Characters_IAttackableEntity_o *)0x0) {
    this->_CurrentAttackTarget_k__BackingField =
         (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField);
    __this_00 = this->_currentAttackTarget;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    __this_01 = this->OnAttackTargetChanged;
    this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
    this->_isAttackTargetsDirty = true;
    uVar3 = _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__;
    if (__this_01 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0) {
      pWVar1 = this->_CurrentAttackTarget_k__BackingField;
      (__this_01->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_01->fields)._arg0,__this,pWVar1,uVar3);
      (__this_01->fields)._arg1 = pWVar1;
      func_0x00018044ee10(&(__this_01->fields)._arg1);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_01);
      (__this_01->fields)._arg0 = (World_AI_AIDetectionController_o *)0x0;
      (__this_01->fields)._arg1 = (World_Characters_IAttackableEntity_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x71cb50


float World_AI_AIDetectionController__CalculateAttackTargetScore
                (World_AI_AIDetectionController_o *__this,
                World_Characters_IAttackableEntity_o *currentTarget,bool hasActiveAttackTarget,
                UnityEngine_GameObject_o *activeAttackTargetGameObject,float currentTime,
                float distanceToTarget,float lookAngleOffset,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar1;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_01;
  UnityEngine_Transform_o *originTransform;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  float fVar4;
  float fieldOfViewAngle;
  float fVar5;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  float afStack_48 [12];
  
  if (cRam0000000184bde9e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9e7 = '\x01';
  }
  fVar5 = 0.0;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  afStack_48[0] = 0.0;
  if (currentTarget != (World_Characters_IAttackableEntity_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (hasActiveAttackTarget) {
      hasActiveAttackTarget =
           UnityEngine_Object__op_Equality
                     (x,(UnityEngine_Object_o *)activeAttackTargetGameObject);
      if (hasActiveAttackTarget) {
        fVar5 = 10.0;
      }
    }
    pSVar1 = this->_timeLastNoticedEnemyInAttackRange;
    if (pSVar1 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         (Il2CppObject *)currentTarget,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                        );
      if (((bVar3) && (currentTime - (float)aSStackX_10[0] <= 3.0)) &&
         (fVar5 = (3.0 - (currentTime - (float)aSStackX_10[0])) * 10.0 + fVar5,
         hasActiveAttackTarget != false)) {
        fVar5 = fVar5 + 20.0;
      }
      __this_00 = this->_attackStats;
      if (__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
        fVar4 = World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                          (__this_00);
        if (distanceToTarget < fVar4) {
          __this_01 = this->_generalStats;
          if (__this_01 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0)
          goto code_r0x00018071cd79;
          originTransform = this->_ownTransform;
          fieldOfViewAngle =
               World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                         (__this_01);
          bVar3 = World_AI_AIDetectionController__WithinFov
                            (__this,originTransform,fieldOfViewAngle,fVar4,
                             (UnityEngine_GameObject_o *)x,lookAngleOffset,afStack_48);
          if (bVar3) {
            pSVar1 = this->_timeLastNoticedEnemyInAttackRange;
            if (pSVar1 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
            goto code_r0x00018071cd79;
            System_Collections_Generic_Dictionary<object__float>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)currentTarget,currentTime,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                      );
            fVar5 = fVar5 + 10.0;
          }
        }
        fVar4 = World_AI_AIDetectionController__CalculateAggroScore
                          (__this,currentTarget);
        return fVar4 + fVar5;
      }
    }
  }
code_r0x00018071cd79:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


// RVA 0x7252e0


bool World_AI_AIDetectionController__WouldConsiderAttackingAsUnknownTarget
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  World_AI_PackBehaviour_PackEntity_o *pWVar1;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *pWVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  UnityEngine_Vector2Int_o UVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  ushort uVar16;
  int iVar17;
  bool bVar18;
  int iStackX_14;
  
  if (cRam0000000184bde9e8 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<APreventBeingAttackedOnSight>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<APreventBeingAttackedOnSight>_TypeInfo);
    cRam0000000184bde9e8 = '\x01';
  }
  if (character == (World_Characters_IAttackableEntity_o *)0x0) {
    return false;
  }
  cVar4 = FUN_180003600(3);
  if (cVar4 == '\0') {
code_r0x000180725384:
    __this_00 = this->_attackStats;
    if (__this_00 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto DAT_1807255a5;
    UVar12 = World_Stats_AIStats_BasicAiAttackStatsData__get_AggressivityApex
                       (__this_00);
    pWVar1 = this->_packEntity;
    bVar18 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar18) {
      pWVar1 = this->_packEntity;
      if (pWVar1 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto DAT_1807255a5;
      iVar6 = World_AI_PackBehaviour_PackEntity__get_ApexAttackIncreaseChance
                        (pWVar1);
    }
    else {
      iVar6 = 0;
    }
    pWVar2 = this->_generalStats;
    if (pWVar2 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) goto DAT_1807255a5;
    iVar7 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex(pWVar2);
    pWVar2 = this->_generalStats;
    if (pWVar2 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) goto DAT_1807255a5;
    iVar10 = this->_additionalApexRankFromEndless;
    iVar8 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex(pWVar2);
    iVar17 = this->_additionalApexRankFromEndless;
    iVar9 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo,character);
    if (iVar9 < UVar12.fields.m_X + iVar10 + iVar7) {
      bVar18 = false;
    }
    else {
      iStackX_14 = UVar12.fields.m_Y;
      bVar18 = iVar9 <= iStackX_14 + iVar17 + iVar8 + iVar6;
    }
  }
  else {
    lVar11 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    if (lVar11 == 0) goto DAT_1807255a5;
    bVar18 = *(char *)(lVar11 + 0x38) != '\0';
    if (*(char *)(lVar11 + 0x38) == '\0') goto code_r0x000180725384;
  }
  if ((bVar18 != false) &&
     (lVar11 = FUN_180003600(0x10,World_Characters_IAttackableEntity_TypeInfo,character),
     lVar11 != 0)) {
    plVar13 = (longlong *)FUN_180003600(0x10,World_Characters_IAttackableEntity_TypeInfo,character);
    if (plVar13 == (longlong *)0x0) {
DAT_1807255a5:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    iVar17 = 0;
    iVar10 = FUN_180003600(0,
                           System_Collections_Generic_IReadOnlyCollection<APreventBeingAttackedOnSight>_TypeInfo
                           ,plVar13);
    if (0 < iVar10) {
      do {
        lVar11 = *plVar13;
        uVar16 = 0;
        if (*(ushort *)(lVar11 + 0x12e) != 0) {
          do {
            if (*(System_Collections_Generic_IReadOnlyList_APreventBeingAttackedOnSight__c **)
                 (*(longlong *)(lVar11 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<APreventBeingAttackedOnSight>_TypeInfo) {
              puVar14 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar11 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) *
                         0x10 + 0x138 + lVar11);
              goto code_r0x000180725532;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(lVar11 + 0x12e));
        }
        puVar14 = (undefined8 *)
                  FUN_18044cf50(plVar13,
                                System_Collections_Generic_IReadOnlyList<APreventBeingAttackedOnSight>_TypeInfo
                                ,0);
code_r0x000180725532:
        plVar15 = (longlong *)(*(code *)*puVar14)(plVar13,iVar17,puVar14[1]);
        if (plVar15 == (longlong *)0x0) goto DAT_1807255a5;
        cVar4 = (**(code **)(*plVar15 + 0x178))(plVar15,__this);
        if (cVar4 != '\0') {
          return false;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar10);
    }
  }
  return bVar18;
}


// RVA 0x71ee70


UnityEngine_Vector2Int_o
World_AI_AIDetectionController__GetAttackApexRanks
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_00;
  World_AI_PackBehaviour_PackEntity_o *pWVar2;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *pWVar3;
  code *pcVar4;
  UnityEngine_Vector2Int_Fields UVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  UnityEngine_Vector2Int_o UVar10;
  int iStackX_1c;
  
  __this_00 = this->_attackStats;
  if (__this_00 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
    UVar10 = World_Stats_AIStats_BasicAiAttackStatsData__get_AggressivityApex
                       (__this_00);
    pWVar2 = this->_packEntity;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pWVar2 = this->_packEntity;
      if (pWVar2 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto code_r0x00018071ef64;
      iVar7 = World_AI_PackBehaviour_PackEntity__get_ApexAttackIncreaseChance
                        (pWVar2);
    }
    else {
      iVar7 = 0;
    }
    pWVar3 = this->_generalStats;
    if (pWVar3 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
      iVar8 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                        (pWVar3);
      pWVar3 = this->_generalStats;
      if (pWVar3 != (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0) {
        iVar1 = this->_additionalApexRankFromEndless;
        iVar9 = World_Stats_AIStats_BasicAiFleeingStatsData__get_CowardlyApex
                          (pWVar3);
        iStackX_1c = UVar10.fields.m_Y;
        UVar5.m_Y = this->_additionalApexRankFromEndless + iStackX_1c + iVar9 + iVar7;
        UVar5.m_X = UVar10.fields.m_X + iVar1 + iVar8;
        return (UnityEngine_Vector2Int_o)UVar5;
      }
    }
  }
code_r0x00018071ef64:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  UVar10.fields = (UnityEngine_Vector2Int_Fields)(*pcVar4)();
  return (UnityEngine_Vector2Int_o)UVar10.fields;
}


// RVA 0x720810


void World_AI_AIDetectionController__OnTargetEnteredAttackDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_Stats_AIStats_BasicAiAttackStatsData_o *__this_01;
  World_Stats_AIStats_BasicAiAttackStatsData_EnemyArchetypeReactionMappings_o *pWVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_EnemyArchetypeReactionMappings_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_AI_PackBehaviour_PackEntity_o *pWVar5;
  System_Collections_Generic_List_object__o *__this_02;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar6;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_03;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  UnityEngine_GameObject_o *gameObject;
  World_AI_AIDetectionController_o *item;
  longlong lVar13;
  World_Statuses_StatusController_o *__this_04;
  VirtualInvokeData *pVVar14;
  World_WorldStats_o *pWVar15;
  ushort uVar16;
  float fVar17;
  float fVar18;
  World_Stats_AIStats_EnemyAttackResponses_EnemyAttackResponseData_o *pWStackX_10;
  
  if (cRam0000000184bde9ea == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryAdd__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EEnemyArchetype__EnemyAttackResponseData>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9ea = '\x01';
  }
  pWStackX_10 = (World_Stats_AIStats_EnemyAttackResponses_EnemyAttackResponseData_o *)0x0;
  if (potentialTarget == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000180720bd2;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)potentialTarget);
  item = (World_AI_AIDetectionController_o *)
         NonAllocExtensions__GetComponentNonAlloc<object>
                   (gameObject,_Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__)
  ;
  if (item == (World_AI_AIDetectionController_o *)0x0) {
    return;
  }
  iVar11 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,item);
  if ((iVar11 == this->_enemyArchetype) &&
     (cVar8 = FUN_180003600(6,World_Characters_IAttackableEntity_TypeInfo,item), cVar8 == '\0')) {
    return;
  }
  __this_00 = this->_enemyCharmController;
  if (__this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
  goto code_r0x000180720bd2;
  __this_01 = this->_attackStats;
  bVar9 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                    (__this_00);
  if (bVar9) {
    lVar13 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,item);
    if ((lVar13 == 0) ||
       (__this_04 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_04 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x000180720bd2;
    bVar9 = World_Statuses_StatusController__HasStatus(__this_04,0x100);
    if (!bVar9) goto code_r0x00018072099c;
    bVar9 = true;
  }
  else {
code_r0x00018072099c:
    if (__this_01 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180720bd2;
    pWVar2 = (__this_01->fields)._enemyAttackResponses;
    uVar12 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,item);
    if (pWVar2 == (World_Stats_AIStats_BasicAiAttackStatsData_EnemyArchetypeReactionMappings_o *)0x0
       ) goto code_r0x000180720bd2;
    pWVar3 = pWVar2->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar16 = 0;
      do {
        if (pIVar4[uVar16].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EEnemyArchetype__EnemyAttackResponseData>_TypeInfo
           ) {
          pVVar14 = &(pWVar3->vtable)._0_Equals + (pIVar4[uVar16].offset + 1);
          goto code_r0x000180720a15;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar1);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar2,
                            System_Collections_Generic_IReadOnlyDictionary<EEnemyArchetype__EnemyAttackResponseData>_TypeInfo
                            ,1);
code_r0x000180720a15:
    cVar8 = (*pVVar14->methodPtr)(pWVar2,(ulonglong)uVar12,&pWStackX_10,pVVar14->method);
    if (cVar8 != '\0') {
      if (pWStackX_10 == (World_Stats_AIStats_EnemyAttackResponses_EnemyAttackResponseData_o *)0x0)
      goto code_r0x000180720bd2;
      bVar9 = World_Stats_AIStats_EnemyAttackResponses_EnemyAttackResponseData__get_AttackOnSight
                        (pWStackX_10);
      if (!bVar9) {
        bVar9 = false;
        goto code_r0x000180720b2b;
      }
    }
    bVar9 = World_AI_AIDetectionController__WouldConsiderAttackingAsUnknownTarget
                      (__this,(World_Characters_IAttackableEntity_o *)item);
    pWVar5 = this->_packEntity;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pWVar5 = this->_packEntity;
      if (pWVar5 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto code_r0x000180720bd2;
      fVar17 = World_AI_PackBehaviour_PackEntity__get_PackAttackChanceMultiplier
                         (pWVar5);
    }
    else {
      fVar17 = 1.0;
    }
    fVar18 = World_Stats_AIStats_BasicAiAttackStatsData__get_AggressivityChance
                       (__this_01);
    fVar18 = fVar18 * fVar17;
    cVar8 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo);
    if (cVar8 != '\0') {
      pWVar15 = World_WorldStats__get_Instance();
      if (pWVar15 == (World_WorldStats_o *)0x0) goto code_r0x000180720bd2;
      fVar18 = fVar18 * (pWVar15->fields).EnemyAggressivityChanceTowardsPlayerMultiplier;
    }
    if (((bVar9) && (fVar18 < 1.0)) &&
       (fVar17 = UnityEngine_Random__Range(0.0,1.0), fVar18 < fVar17)) {
      bVar9 = false;
    }
  }
code_r0x000180720b2b:
  __this_02 = (System_Collections_Generic_List_object__o *)this->_potentialAttackInfos;
  if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar10 = System_Collections_Generic_List<object>__Contains
                       (__this_02,(Il2CppObject *)item,
                        _Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    if ((bVar10) || (item == __this)) {
      return;
    }
    pSVar6 = this->_potentialAttackInfos;
    if (pSVar6 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
      FUN_1800036f0(pSVar6,item);
      __this_03 = this->_enemiesBeingConsideredForAttackingMappings;
      if (__this_03 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
        if (bVar9 == false) {
          System_Collections_Generic_Dictionary<object__bool>__TryAdd
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
                     (Il2CppObject *)item,false,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryAdd__
                    );
          return;
        }
        System_Collections_Generic_Dictionary<object__bool>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
                   (Il2CppObject *)item,true,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                  );
        this->_isAttackTargetsDirty = true;
        return;
      }
    }
  }
code_r0x000180720bd2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7210a0


void World_AI_AIDetectionController__OnTargetExitedAttackDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_02;
  code *pcVar1;
  int iVar2;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar3;
  Il2CppObject *key;
  
  if (potentialTarget != (UnityEngine_Collider2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)potentialTarget);
    pIVar3 = NonAllocExtensions__GetComponentNonAlloc<object>
                       (gameObject,
                        _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
    if (((pIVar3 == (Il2CppObject *)0x0) ||
        (pIVar3 == (Il2CppObject *)this->_ForcedAttackTarget_k__BackingField)) ||
       (iVar2 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,pIVar3),
       iVar2 == this->_enemyArchetype)) {
      return;
    }
    __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                this->_potentialAttackInfos;
    iVar2 = 0;
    while (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
      if ((__this_00->fields)._size <= iVar2) {
        return;
      }
      __this_01 = (System_Collections_Generic_List_object__o *)
                  this->_potentialAttackInfos;
      if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
      key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      (__this_01,iVar2,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
      __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  this->_potentialAttackInfos;
      if (key == pIVar3) {
        if (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_00,iVar2,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
          __this_02 = this->_potentialAttackInfoLatestScores;
          if (__this_02 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          {
            System_Collections_Generic_Dictionary<object__bool>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,key,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__
                      );
            this->_isAttackTargetsDirty = true;
            return;
          }
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71fdf0


void World_AI_AIDetectionController__OnDealtDamage
               (World_AI_AIDetectionController_o *__this,
               World_Evolutions_Abilities_Attacks_AAttackHandler_o *attackHandler,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  float fVar2;
  float fVar3;
  
  if (1.0 < this->_timeSinceLastInteractionWithCurrentAttackTarget) {
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)health,(UnityEngine_Object_o *)0x0)
    ;
    if ((bVar1) &&
       (this->_CurrentAttackTarget_k__BackingField !=
        (World_Characters_IAttackableEntity_o *)0x0)) {
      x = (UnityEngine_Object_o *)FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo);
      bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)health);
      if (bVar1) {
        fVar2 = this->_timeSinceLastInteractionWithCurrentAttackTarget - 0.5;
        fVar3 = 1.0;
        if (1.0 <= fVar2) {
          fVar3 = fVar2;
        }
        this->_timeSinceLastInteractionWithCurrentAttackTarget = fVar3;
      }
    }
  }
  if (this->_isInAttackWhileFleeingState != false) {
    this->_isInAttackWhileFleeingState = false;
    this->_isFleeTargetsDirty = true;
    this->_timeSinceLastAttackedCurrentFleeTarget = 0.0;
  }
  return;
}


// RVA 0x722a20


void World_AI_AIDetectionController__SetupPostAttackBehaviours
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  Il2CppObject *key;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_02;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar1;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_o value;
  bool bVar4;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_03;
  bool value_00;
  float fVar5;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bde9ed == '\0') {
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
                 );
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
                 );
    il2cpp_init_metadata(&Str_CircleAttackTargetCirclingTime_PostAttackBehaviour);
    il2cpp_init_metadata(&Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour);
    cRam0000000184bde9ed = '\x01';
  }
  pWVar1 = this->_attackStats;
  if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
code_r0x000180722ae4:
    /*NullRef*/ THROW();
    return;
  }
  if ((pWVar1->fields).CanAttack == false) {
    return;
  }
  pAVar2 = this->_behaviourTreeWrapper;
  if (pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) goto code_r0x000180722ae4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__bool>
            (pAVar2,_Str_CanGoDirectlyToAttackTarget_PostAttackBehaviour,
             (pWVar1->fields)._allowGoDirectlyToAttackTargetPostAttack,
             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedBool__bool>__
            );
  pWVar1 = this->_attackStats;
  if ((pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) ||
     (pAVar2 = this->_behaviourTreeWrapper,
     pAVar2 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) goto code_r0x000180722ae4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper__SetVariable<object__float>
            (pAVar2,_Str_CircleAttackTargetCirclingTime_PostAttackBehaviour,
             (pWVar1->fields)._circleAttackTargetCirclingTime,
             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_SetVariable<SharedFloat__float>__
            );
  if (cRam0000000184bde9ee == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    cRam0000000184bde9ee = '\x01';
  }
  pWVar1 = this->_attackStats;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180721de8;
  if ((pWVar1->fields).CanAttack == false) {
    __this_03 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_canCircleAttackTargetBtParam;
    if (__this_03 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
    goto code_r0x000180721de8;
    value_00 = false;
  }
  else {
    value_00 = false;
    bVar4 = false;
    if ((pWVar1->fields)._allowCirclingAttackTargetPostAttack != false) {
      bVar4 = this->_CurrentAttackTarget_k__BackingField !=
              (World_Characters_IAttackableEntity_o *)0x0;
    }
    if (bVar4) {
      key = (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField;
      if (((this->_attackStats)->fields)._allowGoDirectlyToAttackTargetPostAttack ==
          false) {
        value_00 = true;
      }
      else {
        __this_00 = this->_timeLastDamagedByEnemyRecordings;
        if (__this_00 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
        goto code_r0x000180721de8;
        bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                          );
        if (bVar4) {
          fVar5 = UnityEngine_Time__get_time();
          pWVar1 = this->_attackStats;
          if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0)
          goto code_r0x000180721de8;
          value_00 = fVar5 <= (float)aSStackX_8[0] +
                              (pWVar1->fields)._maxTimeSinceReceivedAttackByTargetToRequireCircling;
        }
      }
      if (key == (Il2CppObject *)0x0) goto code_r0x000180721de8;
      fVar5 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,key);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->_arrivalDistanceToCurrentAttackTargetBtParam;
      if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x000180721de8;
      fVar5 = fVar5 + this->_Radius_k__BackingField;
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,fVar5 + 0.2,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pWVar1 = this->_attackStats;
      if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180721de8;
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                  this->_distanceRangeToCircleAttackTargetBtParam;
      if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0)
      goto code_r0x000180721de8;
      value.fields.m_Y =
           (int32_t)(fVar5 + (pWVar1->fields)._distanceRangeToCircleAttackTarget.fields.y);
      value.fields.m_X =
           (int32_t)(fVar5 + (pWVar1->fields)._distanceRangeToCircleAttackTarget.fields.x);
      BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                (__this_02,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    }
    else {
      value_00 = false;
    }
    __this_03 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_canCircleAttackTargetBtParam;
    if (__this_03 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
code_r0x000180721de8:
      /*NullRef*/ THROW();
      return;
    }
  }
  BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
            (__this_03,value_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
  return;
}


// RVA 0x721bf0


void World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar1;
  Il2CppObject *key;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_02;
  code *pcVar2;
  UnityEngine_Vector2Int_o value;
  bool bVar3;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_03;
  bool value_00;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bde9ee == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    cRam0000000184bde9ee = '\x01';
  }
  pWVar1 = this->_attackStats;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180721de8;
  if ((pWVar1->fields).CanAttack == false) {
    __this_03 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_canCircleAttackTargetBtParam;
    if (__this_03 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
    goto code_r0x000180721de8;
    value_00 = false;
  }
  else {
    value_00 = false;
    bVar3 = false;
    if ((pWVar1->fields)._allowCirclingAttackTargetPostAttack != false) {
      bVar3 = this->_CurrentAttackTarget_k__BackingField !=
              (World_Characters_IAttackableEntity_o *)0x0;
    }
    if (bVar3) {
      key = (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField;
      if (((this->_attackStats)->fields)._allowGoDirectlyToAttackTargetPostAttack ==
          false) {
        value_00 = true;
      }
      else {
        __this_00 = this->_timeLastDamagedByEnemyRecordings;
        if (__this_00 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
        goto code_r0x000180721de8;
        bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                          );
        if (bVar3) {
          fVar4 = UnityEngine_Time__get_time();
          pWVar1 = this->_attackStats;
          if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0)
          goto code_r0x000180721de8;
          value_00 = fVar4 <= (float)aSStackX_8[0] +
                              (pWVar1->fields)._maxTimeSinceReceivedAttackByTargetToRequireCircling;
        }
      }
      if (key == (Il2CppObject *)0x0) goto code_r0x000180721de8;
      fVar4 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,key);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->_arrivalDistanceToCurrentAttackTargetBtParam;
      if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
      goto code_r0x000180721de8;
      fVar4 = fVar4 + this->_Radius_k__BackingField;
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,fVar4 + 0.2,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pWVar1 = this->_attackStats;
      if (pWVar1 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180721de8;
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                  this->_distanceRangeToCircleAttackTargetBtParam;
      if (__this_02 == (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0)
      goto code_r0x000180721de8;
      value.fields.m_Y =
           (int32_t)(fVar4 + (pWVar1->fields)._distanceRangeToCircleAttackTarget.fields.y);
      value.fields.m_X =
           (int32_t)(fVar4 + (pWVar1->fields)._distanceRangeToCircleAttackTarget.fields.x);
      BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                (__this_02,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    }
    else {
      value_00 = false;
    }
    __this_03 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->_canCircleAttackTargetBtParam;
    if (__this_03 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
code_r0x000180721de8:
      /*NullRef*/ THROW();
      return;
    }
  }
  BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
            (__this_03,value_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
  return;
}


// RVA 0x726370


void World_AI_AIDetectionController__set_CurrentFoodTarget
               (World_AI_AIDetectionController_o *__this,World_Items_ISeeminglyEdibleItem_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Items_ISeeminglyEdibleItem_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_CurrentFoodTarget_k__BackingField = value;
  ppWVar3 = &this->_CurrentFoodTarget_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x725b70


bool World_AI_AIDetectionController__get_CanSwitchFoodTargets
               (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_AllowInput;
}


// RVA 0x726360


void World_AI_AIDetectionController__set_CanSwitchFoodTargets
               (World_AI_AIDetectionController_o *__this,bool value,MethodInfo *method)

{
  this->_CanSwitchFoodTargets_k__BackingField = value;
  return;
}


// RVA 0x726130


System_Collections_Generic_IReadOnlyList_ISeeminglyEdibleItem__o *
World_Characters_Enemies_AEnemyCharacter<object>__get_PassiveCharmController
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return (System_Collections_Generic_IReadOnlyList_ISeeminglyEdibleItem__o *)
         this->_potentialFoodTargets;
}


// RVA 0x71e890


void World_AI_AIDetectionController__ForceFoodTarget
               (World_AI_AIDetectionController_o *__this,World_Items_EdibleItem_o *edibleItem,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar3;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar5;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar6;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_00;
  System_Collections_Generic_List_ISeeminglyEdibleItem__c *pSVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  code *pcVar9;
  longlong lVar10;
  ushort uVar17;
  ushort uVar18;
  char cVar11;
  int iVar12;
  UnityEngine_GameObject_o *value;
  longlong lVar13;
  Il2CppClass *pIVar14;
  VirtualInvokeData *pVVar15;
  longlong *plVar16;
  uint uVar19;
  ulonglong uVar20;
  float value_00;
  
  if (cRam0000000184bde9ef == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<ISeeminglyEdibleItem>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Clear__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    cRam0000000184bde9ef = '\x01';
  }
  World_AI_AIDetectionController__ReleaseAttackTarget(__this);
  pBVar3 = this->_currentFleeTarget;
  if (pBVar3 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    this->_CurrentFleeTarget_k__BackingField =
         (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->_CurrentFleeTarget_k__BackingField);
    pSVar4 = this->_potentialAttackInfos;
    if (pSVar4 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
      }
      pSVar5 = this->_potentialAttackInfoLatestScores;
      if (pSVar5 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__);
        pSVar4 = this->_potentialFleeInfos;
        if (pSVar4 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
          pSVar5 = this->_potentialFleeInfoLatestScores;
          if (pSVar5 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Clear__
                      );
            pSVar6 = this->_potentialFoodTargets;
            if (pSVar6 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
              iVar2 = (pSVar6->fields)._size;
              piVar1 = &(pSVar6->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar6->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar2);
              }
              this->_CurrentFoodTarget_k__BackingField =
                   (World_Items_ISeeminglyEdibleItem_o *)edibleItem;
              func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField);
              if (edibleItem != (World_Items_EdibleItem_o *)0x0) {
                pBVar3 = this->_currentFoodTarget;
                value = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)edibleItem);
                if (pBVar3 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
                  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                             (Il2CppObject *)value,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                            );
                  __this_00 = this->_timeLastNoticedFoodInDetectionRange;
                  value_00 = UnityEngine_Time__get_time();
                  if (__this_00 !=
                      (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
                    System_Collections_Generic_Dictionary<object__float>__set_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               (Il2CppObject *)edibleItem,value_00,
                               _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                              );
                    pSVar6 = this->_potentialFoodTargets;
                    lVar10 = _Method_ListExtensions_AddIfNotExists<ISeeminglyEdibleItem>__;
                    if (*(longlong *)
                         (_Method_ListExtensions_AddIfNotExists<ISeeminglyEdibleItem>__ + 0x38) == 0
                       ) {
                      FUN_18044d6b0();
                    }
                    if (pSVar6 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
LAB_180b3f51c:
                      /*NullRef*/ THROW();
                      return;
                    }
                    uVar20 = 0;
                    lVar13 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
                    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                      lVar13 = FUN_18044d630();
                    }
                    iVar12 = FUN_180003600(0,lVar13,pSVar6);
                    if (0 < iVar12) {
                      do {
                        pIVar14 = (Il2CppClass *)**(longlong **)(lVar10 + 0x38);
                        if (((pIVar14->_2).field_0x6d & 1) == 0) {
                          pIVar14 = (Il2CppClass *)FUN_18044d630();
                        }
                        pSVar7 = pSVar6->klass;
                        uVar17 = 0;
                        uVar18._0_1_ = (pSVar7->_2).rank;
                        uVar18._1_1_ = (pSVar7->_2).minimumAlignment;
                        if (uVar18 != 0) {
                          pIVar8 = (pSVar7->_1).interfaceOffsets;
                          do {
                            if (pIVar8[uVar17].interfaceType == pIVar14) {
                              pVVar15 = &(pSVar7->vtable)._0_Equals + pIVar8[uVar17].offset;
                              goto LAB_180b3f414;
                            }
                            uVar17 = uVar17 + 1;
                          } while (uVar17 < uVar18);
                        }
                        pVVar15 = (VirtualInvokeData *)FUN_18044cf50(pSVar6,pIVar14,0);
LAB_180b3f414:
                        plVar16 = (longlong *)(*pVVar15->methodPtr)(pSVar6,uVar20,pVVar15->method);
                        if (plVar16 == (longlong *)0x0) goto LAB_180b3f51c;
                        cVar11 = (**(code **)(*plVar16 + 0x138))
                                           (plVar16,edibleItem,*(undefined8 *)(*plVar16 + 0x140));
                        if (cVar11 != '\0') {
                          return;
                        }
                        uVar19 = (int)uVar20 + 1;
                        uVar20 = (ulonglong)uVar19;
                      } while ((int)uVar19 < iVar12);
                    }
                    pIVar14 = *(Il2CppClass **)(*(longlong *)(lVar10 + 0x38) + 8);
                    if (((pIVar14->_2).field_0x6d & 1) == 0) {
                      pIVar14 = (Il2CppClass *)FUN_18044d630();
                    }
                    pSVar7 = pSVar6->klass;
                    uVar18 = 0;
                    uVar17._0_1_ = (pSVar7->_2).rank;
                    uVar17._1_1_ = (pSVar7->_2).minimumAlignment;
                    if (uVar17 != 0) {
                      pIVar8 = (pSVar7->_1).interfaceOffsets;
                      do {
                        if (pIVar8[uVar18].interfaceType == pIVar14) {
                          pVVar15 = &(pSVar7->vtable)._0_Equals + (pIVar8[uVar18].offset + 2);
                          goto LAB_180b3f4b3;
                        }
                        uVar18 = uVar18 + 1;
                      } while (uVar18 < uVar17);
                    }
                    pVVar15 = (VirtualInvokeData *)FUN_18044cf50(pSVar6,pIVar14,2);
LAB_180b3f4b3:
                    (*pVVar15->methodPtr)(pSVar6,edibleItem,pVVar15->method);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x724ce0


void World_AI_AIDetectionController__UpdateFoodTarget
               (World_AI_AIDetectionController_o *__this,float lookAngleOffset,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiEatingStatsData_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_01;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar2;
  World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  int32_t value;
  int32_t value_00;
  World_MapGeneration_Regions_Region_o *pWVar6;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  World_Items_ISeeminglyEdibleItem_o *pWVar7;
  UnityEngine_Object_o *x_00;
  Il2CppObject *value_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar8;
  float fVar9;
  
  pWVar1 = this->_eatingStats;
  if (pWVar1 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) {
    if ((pWVar1->fields).CanEat == false) {
      return;
    }
    if ((this->_CanSwitchFoodTargets_k__BackingField == false) &&
       (this->_CurrentFoodTarget_k__BackingField !=
        (World_Items_ISeeminglyEdibleItem_o *)0x0)) {
      return;
    }
    fVar9 = UnityEngine_Time__get_time();
    if ((this->_isFoodTargetsDirty == false) &&
       (fVar9 < this->_timeSinceLastFoodCheckUpdate + 0.2)) {
      return;
    }
    __this_00 = this->_enemyCharmController;
    if (__this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
    goto code_r0x00018072500a;
    bVar5 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                      (__this_00);
    if ((!bVar5) ||
       (this->GetCurrentFoodItemOverrideCallbackOverride !=
        (World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *)0x0)) {
      __this_01 = this->_gridCellTrackable;
      this->_timeSinceLastFoodCheckUpdate = fVar9;
      this->_isFoodTargetsDirty = false;
      if ((__this_01 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
         (pWVar6 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                             (__this_01),
         pWVar6 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x00018072500a;
      if ((pWVar6->fields)._RegionState_k__BackingField == 3) {
        pSVar2 = this->_potentialFoodTargets;
        if (pSVar2 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0)
        goto code_r0x00018072500a;
        if ((pSVar2->fields)._size != 0) {
          pBVar8 = this->_currentFoodTarget;
          if (pBVar8 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x00018072500a;
          x = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
          bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          __this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
          if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018072500a;
          value = UnityEngine_GameObject__get_layer(__this_02);
          value_00 = FUN_18071c720(0);
          UnityEngine_GameObject__set_layer(__this_02,value_00);
          pWVar7 = this->_CurrentFoodTarget_k__BackingField;
          if (this->GetCurrentFoodItemOverrideCallbackOverride ==
              (World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate_o *)0x0) {
            pWVar7 = World_AI_AIDetectionController__GetDefaultBestFoodTarget
                               (__this,pWVar7,lookAngleOffset);
          }
          else {
            pWVar3 = this->GetCurrentFoodItemOverrideCallbackOverride;
            pWVar7 = (World_Items_ISeeminglyEdibleItem_o *)
                     (*(code *)(pWVar3->fields).super.super.invoke_impl)
                               ((pWVar3->fields).super.super.method_code,pWVar7,lookAngleOffset,
                                (pWVar3->fields).super.super.method);
          }
          UnityEngine_GameObject__set_layer(__this_02,value);
          if (pWVar7 != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
            if (bVar5) {
              x_00 = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
              bVar5 = UnityEngine_Object__op_Inequality(x_00,x);
              if (!bVar5) {
                return;
              }
            }
            this->_CurrentFoodTarget_k__BackingField = pWVar7;
            func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField,pWVar7);
            pBVar8 = this->_currentFoodTarget;
            value_01 = (Il2CppObject *)FUN_180003600(1,IMonoBehaviour_TypeInfo,pWVar7);
            if (pBVar8 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x00018072500a;
            goto code_r0x000180724f56;
          }
          if (!bVar5) {
            return;
          }
        }
      }
    }
    this->_CurrentFoodTarget_k__BackingField = (World_Items_ISeeminglyEdibleItem_o *)0x0;
    func_0x00018044ee10(&this->_CurrentFoodTarget_k__BackingField);
    pBVar8 = this->_currentFoodTarget;
    if (pBVar8 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      value_01 = (Il2CppObject *)0x0;
code_r0x000180724f56:
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,value_01,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      return;
    }
  }
code_r0x00018072500a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71f020


World_Items_ISeeminglyEdibleItem_o *
World_AI_AIDetectionController__GetDefaultBestFoodTarget
          (World_AI_AIDetectionController_o *__this,
          World_Items_ISeeminglyEdibleItem_o *currentTarget,float lookAngleOffset,MethodInfo *method
          )

{
  undefined8 uVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppClass *pIVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  bool hasActiveFoodTarget;
  char cVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Object_o *x;
  Il2CppObject *currentTarget_00;
  VirtualInvokeData *pVVar11;
  UnityEngine_Transform_o *pUVar12;
  World_Items_ISeeminglyEdibleItem_o *pWVar13;
  ushort uVar14;
  Il2CppObject *pIVar15;
  int index;
  float currentTime;
  float fVar16;
  float fVar17;
  undefined8 uStack_a8;
  float fStack_a0;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  pUVar12 = this->_ownTransform;
  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_98,pUVar12);
    uVar1._0_4_ = (pUVar10->fields).x;
    uVar1._4_4_ = (pUVar10->fields).y;
    fVar3 = (pUVar10->fields).z;
    currentTime = UnityEngine_Time__get_time();
    __this_00 = this->_currentFoodTarget;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      x = (UnityEngine_Object_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      hasActiveFoodTarget =
           UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      pSVar5 = this->_potentialFoodTargets;
      if (pSVar5 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
        iVar4 = (pSVar5->fields)._size;
        pIVar15 = (Il2CppObject *)0x0;
        fVar17 = -3.4028235e+38;
        index = 0;
        if (0 < iVar4) {
          do {
            __this_01 = (System_Collections_Generic_List_object__o *)
                        this->_potentialFoodTargets;
            if ((__this_01 == (System_Collections_Generic_List_object__o *)0x0) ||
               (currentTarget_00 =
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (__this_01,index,
                                _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Item__
                               ), currentTarget_00 == (Il2CppObject *)0x0))
            goto code_r0x00018071f33b;
            pIVar6 = currentTarget_00->klass;
            uVar2._0_1_ = (pIVar6->_2).rank;
            uVar2._1_1_ = (pIVar6->_2).minimumAlignment;
            if (uVar2 != 0) {
              pIVar7 = (pIVar6->_1).interfaceOffsets;
              uVar14 = 0;
              do {
                if (pIVar7[uVar14].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
                  pVVar11 = pIVar6->vtable + (pIVar7[uVar14].offset + 2);
                  goto code_r0x00018071f1f9;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar2);
            }
            pVVar11 = (VirtualInvokeData *)FUN_18044cf50(currentTarget_00,IMonoBehaviour_TypeInfo,2)
            ;
code_r0x00018071f1f9:
            cVar9 = (*pVVar11->methodPtr)(currentTarget_00,pVVar11->method);
            if (cVar9 != '\0') {
              pUVar12 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071f33b;
              pUVar10 = UnityEngine_Transform__get_position(aUStack_88,pUVar12);
              uStack_a8._0_4_ = (pUVar10->fields).x;
              uStack_a8._4_4_ = (pUVar10->fields).y;
              fStack_a0 = (pUVar10->fields).z;
              UStack_98._0_8_ = uVar1;
              UStack_98.z = fVar3;
              fVar16 = (float)FUN_18060cb60(&UStack_98,&uStack_a8,0);
              fVar16 = World_AI_AIDetectionController__CalculateFoodTargetScore
                                 (__this,(World_Items_ISeeminglyEdibleItem_o *)currentTarget_00,
                                  hasActiveFoodTarget,(UnityEngine_GameObject_o *)x,currentTime,
                                  fVar16,lookAngleOffset);
              if ((0.0 < fVar16) && (fVar17 < fVar16)) {
                pIVar15 = currentTarget_00;
                fVar17 = fVar16;
              }
            }
            index = index + 1;
          } while (index < iVar4);
        }
        return (World_Items_ISeeminglyEdibleItem_o *)pIVar15;
      }
    }
  }
code_r0x00018071f33b:
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  pWVar13 = (World_Items_ISeeminglyEdibleItem_o *)(*pcVar8)();
  return pWVar13;
}


// RVA 0x71d190


float World_AI_AIDetectionController__CalculateFoodTargetScore
                (World_AI_AIDetectionController_o *__this,
                World_Items_ISeeminglyEdibleItem_o *currentTarget,bool hasActiveFoodTarget,
                UnityEngine_GameObject_o *activeFoodTargetGameObject,float currentTime,
                float distanceToTarget,float lookAngleOffset,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *pSVar2;
  World_Stats_AIStats_BasicAiEatingStatsData_o *pWVar3;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *__this_01;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  UnityEngine_Object_o *x;
  longlong lVar8;
  World_AI_AIDetectionController_o *pWVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  World_MapGeneration_Regions_Region_o *pWVar12;
  float viewDistance;
  float fieldOfViewAngle;
  float fVar13;
  float fVar14;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  float afStack_a8 [4];
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (cRam0000000184bde9f2 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9f2 = '\x01';
  }
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  afStack_a8[0] = 0.0;
  if (currentTarget != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,currentTarget);
    bVar5 = World_AI_AIDetectionController__CanReachTarget
                      (__this,(UnityEngine_GameObject_o *)x,true);
    if ((!bVar5) ||
       ((lVar8 = FUN_180003600(6,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget),
        lVar8 != 0 &&
        (pWVar9 = (World_AI_AIDetectionController_o *)
                  FUN_180003600(6,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget),
        pWVar9 != __this)))) {
      return 0.0;
    }
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8);
    pUVar10 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if ((pUVar10 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar11 = UnityEngine_Transform__get_position(aUStack_88,pUVar10),
       __this_00 != (World_MapGeneration_MapGenerator_o *)0x0)) {
      UStack_98.x = (pUVar11->fields).x;
      UStack_98.y = (pUVar11->fields).y;
      UStack_98.z = (pUVar11->fields).z;
      pWVar12 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                          (__this_00,(UnityEngine_Vector3_o *)&UStack_98,false);
      if (pWVar12 == (World_MapGeneration_Regions_Region_o *)0x0) {
        return 0.0;
      }
      if ((pWVar12->fields)._RegionState_k__BackingField != 3) {
        return 0.0;
      }
      fVar14 = 0.0;
      if (hasActiveFoodTarget) {
        bVar5 = UnityEngine_Object__op_Equality
                          (x,(UnityEngine_Object_o *)activeFoodTargetGameObject);
        if (bVar5) {
          pWVar3 = this->_eatingStats;
          if (pWVar3 == (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0)
          goto code_r0x00018071d612;
          fVar14 = World_Stats_AIStats_BasicAiEatingStatsData__get_CurrentFoodStickiness
                             (pWVar3);
          fVar14 = fVar14 + 0.0;
        }
      }
      else {
        bVar5 = false;
      }
      pMVar1 = this->_health;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        fVar13 = (pMVar1->fields).CurrentHealth;
        fVar13 = fVar13 / fVar13;
        if (fVar13 < 0.0) {
          fVar13 = 0.0;
        }
        else if (1.0 < fVar13) {
          fVar13 = 1.0;
        }
        pSVar2 = this->_timeLastNoticedFoodInDetectionRange;
        if (pSVar2 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
          bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                             (Il2CppObject *)currentTarget,
                             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                              *)aSStackX_10,
                             _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TryGetValue__
                            );
          if (((bVar6) && (currentTime - (float)aSStackX_10[0] <= 3.0)) &&
             (fVar14 = (3.0 - (currentTime - (float)aSStackX_10[0])) * 10.0 + fVar14, bVar5 != false
             )) {
            fVar14 = fVar14 + 20.0;
          }
          pWVar3 = this->_eatingStats;
          if (pWVar3 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) {
            viewDistance = World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                                     (pWVar3);
            if (distanceToTarget < viewDistance) {
              __this_01 = this->_generalStats;
              if (__this_01 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0)
              goto code_r0x00018071d612;
              pUVar10 = this->_ownTransform;
              fieldOfViewAngle =
                   World_Stats_AIStats_BasicAiFleeingStatsData__get_FleeingRange
                             (__this_01);
              bVar5 = World_AI_AIDetectionController__WithinFov
                                (__this,pUVar10,fieldOfViewAngle,viewDistance,
                                 (UnityEngine_GameObject_o *)x,lookAngleOffset,afStack_a8);
              if (bVar5) {
                pSVar2 = this->_timeLastNoticedFoodInDetectionRange;
                if (pSVar2 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o
                               *)0x0) goto code_r0x00018071d612;
                System_Collections_Generic_Dictionary<object__float>__set_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                           (Il2CppObject *)currentTarget,currentTime,
                           _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                          );
                fVar14 = fVar14 + 10.0;
              }
            }
            if ((1.0 <= fVar13) ||
               (iVar7 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget),
               iVar7 != 1)) {
              fVar13 = -1.0;
            }
            else {
              fVar13 = 10.0;
            }
            iVar7 = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget);
            if (iVar7 == 0) {
              fVar13 = fVar13 + 3.0;
            }
            else if (iVar7 == 1) {
              fVar13 = fVar13 + 5.0;
            }
            else if (iVar7 == 2) {
              fVar13 = fVar13 + 8.0;
            }
            else if (iVar7 == 3) {
              fVar13 = fVar13 + 10.0;
            }
            return fVar13 + fVar14;
          }
        }
      }
    }
  }
code_r0x00018071d612:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar14 = (float)(*pcVar4)();
  return fVar14;
}


// RVA 0x71d620


float World_AI_AIDetectionController__CalculateRarityScore
                (World_AI_AIDetectionController_o *__this,
                World_Items_ISeeminglyEdibleItem_o *currentTarget,float normalizedOwnHp,
                MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  
  if (normalizedOwnHp < 1.0) {
    if (currentTarget == (World_Items_ISeeminglyEdibleItem_o *)0x0) goto code_r0x00018071d713;
    iVar2 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget);
    if (iVar2 == 1) {
      fVar3 = 10.0;
      goto code_r0x00018071d694;
    }
  }
  if (currentTarget != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    fVar3 = -1.0;
code_r0x00018071d694:
    iVar2 = FUN_180003600(3,World_Items_ISeeminglyEdibleItem_TypeInfo,currentTarget);
    if (iVar2 == 0) {
      return fVar3 + 3.0;
    }
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          fVar3 = fVar3 + 10.0;
        }
        return fVar3;
      }
      return fVar3 + 8.0;
    }
    return fVar3 + 5.0;
  }
code_r0x00018071d713:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x720ec0


void World_AI_AIDetectionController__OnTargetEnteredFoodDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *item;
  
  pSVar4 = this->_potentialFoodTargets;
  if (pSVar4 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
    if (0x18 < (pSVar4->fields)._size) {
      return;
    }
    if (potentialTarget != (UnityEngine_Collider2D_o *)0x0) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)potentialTarget);
      item = NonAllocExtensions__GetComponentNonAlloc<object>
                       (gameObject,
                        _Method_NonAllocExtensions_GetComponentNonAlloc<ISeeminglyEdibleItem>__);
      if (item == (Il2CppObject *)0x0) {
        return;
      }
      iVar11 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,item);
      if (iVar11 == 2) {
        return;
      }
      cVar9 = FUN_180003600(4,World_Items_ISeeminglyEdibleItem_TypeInfo,item);
      if (cVar9 == '\0') {
        return;
      }
      pSVar5 = (System_Collections_Generic_List_object__o *)this->_potentialFoodTargets;
      if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
        bVar10 = System_Collections_Generic_List<object>__Contains
                           (pSVar5,item,
                            _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Contains__
                           );
        lVar8 = _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Add__;
        if (bVar10) {
          return;
        }
        if (this->_preventTryingToEatSpineapples != bVar10) {
          bVar2 = (World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->_2).naturalAligment;
          if ((bVar2 <= (item->klass->_2).naturalAligment) &&
             ((item->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
              (Il2CppClass *)World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo)) {
            return;
          }
        }
        pSVar5 = (System_Collections_Generic_List_object__o *)this->_potentialFoodTargets
        ;
        if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (pSVar5->fields)._items;
          if (pSVar6 != (System_Object_array *)0x0) {
            uVar3 = (pSVar5->fields)._size;
            if ((uint)pSVar6->max_length <= uVar3) {
              System_Collections_Generic_List<object>__AddWithResize
                        (pSVar5,item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
              this->_isFoodTargetsDirty = true;
              return;
            }
            (pSVar5->fields)._size = uVar3 + 1;
            if ((uint)pSVar6->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar6->m_Items[(int)uVar3] = item;
            func_0x00018044ee10(pSVar6->m_Items + (int)uVar3,item);
            this->_isFoodTargetsDirty = true;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x721370


void World_AI_AIDetectionController__OnTargetExitedFoodDetectionRadius
               (World_AI_AIDetectionController_o *__this,UnityEngine_Collider2D_o *potentialTarget,
               MethodInfo *method)

{
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_02;
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *key;
  Il2CppObject *pIVar3;
  int index;
  
  if (cRam0000000184bde9f5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                 );
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Item__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<ISeeminglyEdibleItem>__);
    cRam0000000184bde9f5 = '\x01';
  }
  if (potentialTarget != (UnityEngine_Collider2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)potentialTarget);
    key = NonAllocExtensions__GetComponentNonAlloc<object>
                    (gameObject,
                     _Method_NonAllocExtensions_GetComponentNonAlloc<ISeeminglyEdibleItem>__);
    if ((key == (Il2CppObject *)0x0) ||
       (cVar2 = FUN_180003600(4,World_Items_ISeeminglyEdibleItem_TypeInfo,key), cVar2 == '\0')) {
      return;
    }
    __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                this->_potentialFoodTargets;
    index = 0;
    while (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
      if ((__this_00->fields)._size <= index) {
        return;
      }
      __this_01 = (System_Collections_Generic_List_object__o *)
                  this->_potentialFoodTargets;
      if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Item__);
      __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                  this->_potentialFoodTargets;
      if (pIVar3 == key) {
        if (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_00,index,
                     _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_RemoveAt__);
          __this_02 = this->_timeLastNoticedFoodInDetectionRange;
          if (__this_02 !=
              (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
            System_Collections_Generic_Dictionary<object__bool>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,key,
                       _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                      );
            this->_isFoodTargetsDirty = true;
            return;
          }
        }
        break;
      }
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71e240


void World_AI_AIDetectionController__DrawAttention
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,float aggroValue,MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *list;
  
  list = this->_knownCharacterAggros;
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)character,
             _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)this->_potentialAttackInfos,
             (Il2CppObject *)character,_Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
  World_AI_AIDetectionController__RecordAttackFromCharacter
            (__this,character,aggroValue);
  this->_isAttackTargetsDirty = true;
  return;
}


// RVA 0x71ef70


float World_AI_AIDetectionController__GetCurrentAggro
                (World_AI_AIDetectionController_o *__this,
                World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  code *pcVar1;
  float fVar2;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [6];
  
  if (DAT_184bde9f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    DAT_184bde9f7 = '\x01';
  }
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (character != (World_Characters_IAttackableEntity_o *)0x0) {
    __this_00 = this->_aggroRateMappings;
    if (__this_00 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (Il2CppObject *)character,
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                  *)aSStackX_10,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                );
      return (float)aSStackX_10[0];
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar2 = (float)(*pcVar1)();
    return fVar2;
  }
  return 0.0;
}


// RVA 0x71ed30


void World_AI_AIDetectionController__ForgetAboutCharacter
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_02;
  code *pcVar1;
  
  if (DAT_184bde9f8 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
    DAT_184bde9f8 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)character,
               _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
    __this_01 = this->_aggroRateMappings;
    if (__this_01 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 (Il2CppObject *)character,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
      __this_02 = this->_enemiesBeingConsideredForAttackingMappings;
      if (__this_02 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
        System_Collections_Generic_Dictionary<object__bool>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                   (Il2CppObject *)character,false,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                  );
        this->_isAttackTargetsDirty = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71e530


void World_AI_AIDetectionController__ForceAttackCharacterUntilDeath
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *pUVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  World_Statuses_StatusController_o *pWVar6;
  
  if (this->_ForcedAttackTarget_k__BackingField !=
      (World_Characters_IAttackableEntity_o *)0x0) {
    lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,
                          this->_ForcedAttackTarget_k__BackingField);
    if (lVar5 == 0) goto LAB_18071e77c;
    pUVar2 = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (((this->_ForcedAttackTarget_k__BackingField ==
            (World_Characters_IAttackableEntity_o *)0x0) ||
          (lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar5 == 0)) ||
         (pWVar6 = (World_Statuses_StatusController_o *)
                   FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar5),
         pWVar6 == (World_Statuses_StatusController_o *)0x0)) goto LAB_18071e77c;
      World_Statuses_StatusController__RemoveStatus
                (pWVar6,0x20,(World_Statuses_IStatusChanger_o *)__this);
    }
  }
  this->_ForcedAttackTarget_k__BackingField = character;
  func_0x00018044ee10(&this->_ForcedAttackTarget_k__BackingField,character);
  if (character == (World_Characters_IAttackableEntity_o *)0x0) {
    return;
  }
  World_AI_AIDetectionController__FocusAggroOnCharacter(__this,character);
  if ((this->_ForcedAttackTarget_k__BackingField !=
       (World_Characters_IAttackableEntity_o *)0x0) &&
     (lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar5 != 0)) {
    pUVar2 = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    if ((this->_ForcedAttackTarget_k__BackingField !=
         (World_Characters_IAttackableEntity_o *)0x0) &&
       (lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar5 != 0)) {
      cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,lVar5);
      if (cVar4 != '\0') {
        return;
      }
      if (((this->_ForcedAttackTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) &&
          (lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar5 != 0)) &&
         (pWVar6 = (World_Statuses_StatusController_o *)
                   FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar5),
         pWVar6 != (World_Statuses_StatusController_o *)0x0)) {
        World_Statuses_StatusController__AddStatus
                  (pWVar6,0x20,(World_Statuses_IStatusChanger_o *)__this);
        return;
      }
    }
  }
LAB_18071e77c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71e390


void World_AI_AIDetectionController__FocusAggroOnCharacter
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_02;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_03;
  code *pcVar3;
  Il2CppObject *key;
  int index;
  
  if (DAT_184bde9fa == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata();
    DAT_184bde9fa = '\x01';
  }
  pSVar1 = this->_knownCharacterAggros;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
LAB_18071e528:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar1->fields)._size <= index) {
      if ((this->_CurrentAttackTarget_k__BackingField !=
           (World_Characters_IAttackableEntity_o *)0x0) &&
         (this->_CurrentAttackTarget_k__BackingField != character)) {
        if (DAT_184bde9e6 == '\0') {
          il2cpp_init_metadata(&
                        Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                       );
          il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          DAT_184bde9e6 = '\x01';
        }
        if (this->_CurrentAttackTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
          this->_CurrentAttackTarget_k__BackingField =
               (World_Characters_IAttackableEntity_o *)0x0;
          func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField);
          __this_02 = this->_currentAttackTarget;
          if (__this_02 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto LAB_18071e528;
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,(Il2CppObject *)0x0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          __this_03 = this->OnAttackTargetChanged;
          this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
          this->_isAttackTargetsDirty = true;
          if (__this_03 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0)
          {
            Helpers_Events_Event<object__object>__Invoke
                      ((Helpers_Events_Event_T0__T1__o *)__this_03,(Il2CppObject *)__this,
                       (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField,
                       _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                      );
          }
        }
      }
      if (DAT_184bde9fc == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                      ,character,0x41a00000,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                     );
        il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
        il2cpp_init_metadata(&ListExtensions_TypeInfo);
        DAT_184bde9fc = '\x01';
      }
      if ((World_AI_AIDetectionController_o *)character == __this) {
        return;
      }
      pSVar1 = this->_knownCharacterAggros;
      ListExtensions__AddIfNotExists<object>
                ((System_Collections_Generic_IList_T__o *)pSVar1,(Il2CppObject *)character,
                 _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
      ListExtensions__AddIfNotExists<object>
                ((System_Collections_Generic_IList_T__o *)this->_potentialAttackInfos,
                 (Il2CppObject *)character,
                 _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
      pSVar2 = this->_aggroRateMappings;
      if (pSVar2 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
        System_Collections_Generic_Dictionary<object__float>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                   (Il2CppObject *)character,20.0,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                  );
        __this_00 = this->_enemiesBeingConsideredForAttackingMappings;
        if (__this_00 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
          System_Collections_Generic_Dictionary<object__bool>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     (Il2CppObject *)character,true,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                    );
          this->_isAttackTargetsDirty = true;
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    __this_01 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros;
    if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18071e528;
    key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                    (__this_01,index,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    if (key != (Il2CppObject *)character) {
      pSVar2 = this->_aggroRateMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
      goto LAB_18071e528;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,0.0,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__)
      ;
    }
    pSVar1 = this->_knownCharacterAggros;
    index = index + 1;
  } while( true );
}


// RVA 0x71ec70


void World_AI_AIDetectionController__ForgetAboutAllAttackers
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_01;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_02;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_03;
  World_Characters_IAttackableEntity_o *pWVar2;
  code *pcVar3;
  undefined8 uVar4;
  Il2CppObject *key;
  int index;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bde9fb == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bde9fb = '\x01';
  }
  index = 0;
  pSVar1 = this->_knownCharacterAggros;
  while (pSVar1 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      if (DAT_184bde9e6 == '\0') {
        il2cpp_init_metadata(&
                      Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                     );
        il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        DAT_184bde9e6 = '\x01';
      }
      if (this->_CurrentAttackTarget_k__BackingField !=
          (World_Characters_IAttackableEntity_o *)0x0) {
        this->_CurrentAttackTarget_k__BackingField =
             (World_Characters_IAttackableEntity_o *)0x0;
        func_0x00018044ee10(&this->_CurrentAttackTarget_k__BackingField);
        __this_02 = this->_currentAttackTarget;
        if (__this_02 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,(Il2CppObject *)0x0,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        __this_03 = this->OnAttackTargetChanged;
        this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
        this->_isAttackTargetsDirty = true;
        uVar4 = _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__;
        if (__this_03 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0) {
          pWVar2 = this->_CurrentAttackTarget_k__BackingField;
          (__this_03->fields)._arg0 = __this;
          func_0x00018044ee10(&(__this_03->fields)._arg0,__this,pWVar2,uVar4,unaff_RDI);
          (__this_03->fields)._arg1 = pWVar2;
          func_0x00018044ee10(&(__this_03->fields)._arg1);
          Helpers_Events_BaseEvent__Invoke
                    ((Helpers_Events_BaseEvent_o *)__this_03);
          (__this_03->fields)._arg0 = (World_AI_AIDetectionController_o *)0x0;
          (__this_03->fields)._arg1 = (World_Characters_IAttackableEntity_o *)0x0;
          return;
        }
      }
      return;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                    (__this_00,index,
                     _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    __this_01 = this->_aggroRateMappings;
    if (__this_01 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
    break;
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,0.0,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__);
    index = index + 1;
    pSVar1 = this->_knownCharacterAggros;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c8d0


void World_AI_AIDetectionController__AddAggro
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,float aggro,MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *list;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_01;
  code *pcVar1;
  
  if (DAT_184bde9fc == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    DAT_184bde9fc = '\x01';
  }
  if ((World_AI_AIDetectionController_o *)character == __this) {
    return;
  }
  list = this->_knownCharacterAggros;
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)character,
             _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)this->_potentialAttackInfos,
             (Il2CppObject *)character,_Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
  __this_00 = this->_aggroRateMappings;
  if (__this_00 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Il2CppObject *)character,aggro,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__);
    __this_01 = this->_enemiesBeingConsideredForAttackingMappings;
    if (__this_01 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 (Il2CppObject *)character,true,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__);
      this->_isAttackTargetsDirty = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71ede0


void World_AI_AIDetectionController__ForgetAggroOnCharacter
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_01;
  code *pcVar1;
  
  __this_00 = (System_Collections_Generic_List_object__o *)this->_knownCharacterAggros;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)character,
               _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
    __this_01 = this->_aggroRateMappings;
    if (__this_01 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 (Il2CppObject *)character,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
      this->_isAttackTargetsDirty = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7214d0


void World_AI_AIDetectionController__OnTookHit
               (World_AI_AIDetectionController_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  longlong lVar3;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar6;
  code *pcVar7;
  Il2CppObject *key;
  bool bVar8;
  char cVar9;
  char cVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  Il2CppObject *pIVar14;
  World_Statuses_StatusController_o *pWVar15;
  World_Characters_IStatCharacter_o *pWVar16;
  UnityEngine_Object_o *pUVar17;
  ushort uVar18;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_01;
  float value;
  float fVar19;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  undefined4 auStackX_20 [2];
  Il2CppObject *apIStack_48 [6];
  
  if (cRam0000000184bde9fe == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9fe = '\x01';
  }
  pUVar17 = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
  apIStack_48[0] = (Il2CppObject *)0x0;
  auStackX_20[0] = 0;
  bVar8 = UnityEngine_Object__op_Equality(pUVar17,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  bVar8 = GameObjectExtensions__TryGetIAttackableEntity
                    ((UnityEngine_GameObject_o *)pUVar17,
                     (World_Characters_IAttackableEntity_o **)apIStack_48);
  if (!bVar8) {
    return;
  }
  if (apIStack_48[0] == (Il2CppObject *)0x0) goto DAT_180721b7c;
  cVar9 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo);
  if (cVar9 != '\0') {
    if ((((apIStack_48[0] == (Il2CppObject *)0x0) ||
         (lVar11 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar11 == 0)) ||
        (plVar12 = (longlong *)
                   FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,lVar11),
        apIStack_48[0] == (Il2CppObject *)0x0)) ||
       ((lVar11 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar11 == 0 ||
        (lVar11 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,lVar11),
        plVar12 == (longlong *)0x0)))) goto DAT_180721b7c;
    lVar3 = *plVar12;
    uVar18 = 0;
    if (*(ushort *)(lVar3 + 0x12e) != 0) {
      do {
        if (*(World_Evolutions_IEvolutionHandler_c **)
             (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar18 * 0x10) ==
            World_Evolutions_IEvolutionHandler_TypeInfo) {
          puVar13 = (undefined8 *)
                    ((longlong)
                     (*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar18 * 0x10) + 7) *
                     0x10 + 0x138 + lVar3);
          goto code_r0x0001807216c9;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(ushort *)(lVar3 + 0x12e));
    }
    puVar13 = (undefined8 *)FUN_18044cf50(plVar12,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x0001807216c9:
    cVar10 = (*(code *)*puVar13)(plVar12,0xb5,auStackX_20,puVar13[1]);
    if (cVar10 != '\0') {
      lVar3 = *plVar12;
      if (*(ushort *)(lVar3 + 0x12e) != 0) {
        uVar18 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar18 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar13 = (undefined8 *)
                      ((longlong)
                       (*(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar18 * 0x10) + 8) *
                       0x10 + 0x138 + lVar3);
            goto code_r0x000180721739;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(ushort *)(lVar3 + 0x12e));
      }
      puVar13 = (undefined8 *)FUN_18044cf50(plVar12,World_Evolutions_IEvolutionHandler_TypeInfo,8);
code_r0x000180721739:
      cVar10 = (*(code *)*puVar13)();
      if (cVar10 != '\0') {
        if (lVar11 == 0) goto DAT_180721b7c;
        pUVar17 = *(UnityEngine_Object_o **)(lVar11 + 0x188);
        bVar8 = UnityEngine_Object__op_Inequality
                          (pUVar17,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          if (*(longlong *)(lVar11 + 0x188) == 0) goto DAT_180721b7c;
          if (*(int *)(*(longlong *)(lVar11 + 0x188) + 0x300) == 0xb5) {
            return;
          }
        }
      }
    }
  }
  value = UnityEngine_Time__get_time();
  key = apIStack_48[0];
  fVar19 = (hitResponseInfo->fields).FinalCalculatedDamageToDeal;
  if (cVar9 != '\0') {
    fVar19 = fVar19 * 1.2;
  }
  if (DAT_184bde9ff == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
    DAT_184bde9ff = '\x01';
  }
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (key == (Il2CppObject *)0x0) goto code_r0x000180721b88;
  cVar10 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,key);
  if (cVar10 == '\0') {
code_r0x0001807218c9:
    pSVar4 = this->_aggroRateMappings;
    if (pSVar4 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
    goto code_r0x000180721b88;
    bVar8 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                      );
    lVar11 = _Method_System_Collections_Generic_List<IAttackableEntity>_Add__;
    if (!bVar8) {
      __this_00 = (System_Collections_Generic_List_object__o *)
                  this->_knownCharacterAggros;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180721b88;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_00->fields)._items;
      if (pSVar5 == (System_Object_array *)0x0) goto code_r0x000180721b88;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar5->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar5->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar5->m_Items[(int)uVar2] = key;
        func_0x00018044ee10(pSVar5->m_Items + (int)uVar2,key);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_00,key,
                   *(MethodInfo_E9F6C0 **)
                    (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (fVar19 <= 1.0) {
      fVar19 = 1.0;
    }
    pSVar4 = this->_aggroRateMappings;
    aSStackX_10[0] =
         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
         ((float)aSStackX_10[0] + fVar19);
    if (pSVar4 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
code_r0x000180721b88:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,key,
               (float)aSStackX_10[0],
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__);
    pWVar6 = this->_attackStats;
    if (pWVar6 == (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) goto code_r0x000180721b88;
    if (((pWVar6->fields).CanAttack == false) ||
       (bVar8 = World_AI_AIDetectionController__get_IsInForceFleeState(__this),
       bVar8)) {
      __this_01 = this->_enemiesBeingConsideredForFleeingMappings;
    }
    else {
      __this_01 = this->_enemiesBeingConsideredForAttackingMappings;
    }
    if (__this_01 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
    goto code_r0x000180721b88;
    System_Collections_Generic_Dictionary<object__bool>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,true,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__);
    if (key == (Il2CppObject *)this->_CurrentAttackTarget_k__BackingField) {
      this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
    }
  }
  else {
    if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar14 = UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar14;
      func_0x00018044ee10(&this->__enemyCharacter,pIVar14);
    }
    if ((this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
       (pWVar15 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       pWVar15 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x000180721b88;
    bVar8 = World_Statuses_StatusController__HasStatus(pWVar15,0x40);
    if (!bVar8) goto code_r0x0001807218c9;
  }
  pSVar4 = this->_timeLastDamagedByEnemyRecordings;
  if (pSVar4 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
DAT_180721b7c:
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<object__float>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,apIStack_48[0],value,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__);
  World_AI_AIDetectionController__RecalculateDynamicPostAttackBehaviours(__this);
  this->_TimeLastDamagedByEnemy_k__BackingField = value;
  if ((cVar9 != '\0') && ((hitResponseInfo->fields).DamageMode == 0)) {
    pWVar16 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
    if (pWVar16 == (World_Characters_IStatCharacter_o *)0x0) goto DAT_180721b7c;
    pUVar17 = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar8 = UnityEngine_Object__op_Inequality(pUVar17,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pWVar16 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
      if ((pWVar16 == (World_Characters_IStatCharacter_o *)0x0) ||
         (pWVar15 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         pWVar15 == (World_Statuses_StatusController_o *)0x0)) goto DAT_180721b7c;
      bVar8 = World_Statuses_StatusController__HasStatus(pWVar15,0x200);
      if (bVar8) {
        pWVar16 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
        if ((pWVar16 == (World_Characters_IStatCharacter_o *)0x0) ||
           (pWVar15 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
           pWVar15 == (World_Statuses_StatusController_o *)0x0)) goto DAT_180721b7c;
        World_Statuses_StatusController__ClearStatus(pWVar15,0x200);
      }
    }
  }
  return;
}


// RVA 0x721df0


void World_AI_AIDetectionController__RecordAttackFromCharacter
               (World_AI_AIDetectionController_o *__this,
               World_Characters_IAttackableEntity_o *character,float aggroValue,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar1;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  World_Statuses_StatusController_o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_01;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [6];
  
  if (DAT_184bde9ff == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
    DAT_184bde9ff = '\x01';
  }
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (character != (World_Characters_IAttackableEntity_o *)0x0) {
    cVar5 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,character);
    if (cVar5 != '\0') {
      if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        pIVar7 = UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this,
                            _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
        this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar7;
        func_0x00018044ee10(&this->__enemyCharacter,pIVar7);
      }
      if ((this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
         || (__this_00 = (World_Statuses_StatusController_o *)
                         FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
            __this_00 == (World_Statuses_StatusController_o *)0x0)) goto LAB_180721ff2;
      bVar6 = World_Statuses_StatusController__HasStatus(__this_00,0x40);
      if (bVar6) {
        return;
      }
    }
    pSVar1 = this->_aggroRateMappings;
    if (pSVar1 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         (Il2CppObject *)character,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                        );
      if (!bVar6) {
        pSVar2 = this->_knownCharacterAggros;
        if (pSVar2 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
        goto LAB_180721ff2;
        FUN_1800036f0(pSVar2,character,
                      _Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
      }
      if (aggroValue <= 1.0) {
        aggroValue = 1.0;
      }
      pSVar1 = this->_aggroRateMappings;
      aSStackX_10[0] =
           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
           ((float)aSStackX_10[0] + aggroValue);
      if (pSVar1 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
        System_Collections_Generic_Dictionary<object__float>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Il2CppObject *)character,(float)aSStackX_10[0],
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                  );
        pWVar3 = this->_attackStats;
        if (pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
          if (((pWVar3->fields).CanAttack == false) ||
             (bVar6 = World_AI_AIDetectionController__get_IsInForceFleeState
                                (__this), bVar6)) {
            __this_01 = this->_enemiesBeingConsideredForFleeingMappings;
          }
          else {
            __this_01 = this->_enemiesBeingConsideredForAttackingMappings;
          }
          if (__this_01 != (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0)
          {
            System_Collections_Generic_Dictionary<object__bool>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (Il2CppObject *)character,true,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_set_Item__
                      );
            if (character == this->_CurrentAttackTarget_k__BackingField) {
              this->_timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
            }
            return;
          }
        }
      }
    }
  }
LAB_180721ff2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x723640


void World_AI_AIDetectionController__UpdateAggroCooldowns
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar2;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  code *pcVar3;
  Il2CppObject *key;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bdea00 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bdea00 = '\x01';
  }
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  fVar4 = UnityEngine_Time__get_deltaTime();
  pSVar1 = this->_knownCharacterAggros;
  if (pSVar1 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      index = index + -1;
      if (index < 0) {
        return;
      }
      __this_00 = (System_Collections_Generic_List_object__o *)
                  this->_knownCharacterAggros;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      (__this_00,index,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
      pSVar2 = this->_aggroRateMappings;
      if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) break;
      System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                  *)aSStackX_8,
                 _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                );
      aSStackX_8[0] =
           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
           ((float)aSStackX_8[0] - fVar4);
      if ((float)aSStackX_8[0] <= 0.0) {
        __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                    this->_knownCharacterAggros;
        if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0) break;
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_01,index,
                   _Method_System_Collections_Generic_List<IAttackableEntity>_RemoveAt__);
        pSVar2 = this->_aggroRateMappings;
        if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
        break;
        System_Collections_Generic_Dictionary<object__bool>__Remove
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_Remove__)
        ;
      }
      else {
        pSVar2 = this->_aggroRateMappings;
        if (pSVar2 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
        break;
        System_Collections_Generic_Dictionary<object__float>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                   (float)aSStackX_8[0],
                   _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                  );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71cad0


float World_AI_AIDetectionController__CalculateAggroScore
                (World_AI_AIDetectionController_o *__this,
                World_Characters_IAttackableEntity_o *currentTarget,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  code *pcVar1;
  float fVar2;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bdea01 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    cRam0000000184bdea01 = '\x01';
  }
  __this_00 = this->_aggroRateMappings;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (__this_00 != (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
    System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Il2CppObject *)currentTarget,
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o *
               )aSStackX_8,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
              );
    return (float)aSStackX_8[0] * 10.0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x725d60


bool World_AI_AIDetectionController__get_IsAiEnabled
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_currentAiDisablers;
  if (pSVar1 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
    return (pSVar1->fields)._count == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x71da50


void World_AI_AIDetectionController__DisableAi
               (World_AI_AIDetectionController_o *__this,
               World_Characters_Enemies_Navigation_IAiDisabler_o *aiDisabler,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (aiDisabler != (World_Characters_Enemies_Navigation_IAiDisabler_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_currentAiDisablers
    ;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
code_r0x00018071dad3:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)aiDisabler,
                       _Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
    if (bVar3) {
      pSVar1 = this->_currentAiDisablers;
      if (pSVar1 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
      goto code_r0x00018071dad3;
      if ((pSVar1->fields)._count == 1) {
        World_AI_AIDetectionController__RefreshAiState(__this);
      }
    }
  }
  return;
}


// RVA 0x7235a0


bool World_AI_AIDetectionController__TryEnableAI
               (World_AI_AIDetectionController_o *__this,
               World_Characters_Enemies_Navigation_IAiDisabler_o *aiDisabler,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  if (aiDisabler != (World_Characters_Enemies_Navigation_IAiDisabler_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_currentAiDisablers
    ;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
code_r0x000180723632:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    bVar3 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)aiDisabler,
                       _Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__);
    if (bVar3) {
      pSVar1 = this->_currentAiDisablers;
      if (pSVar1 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
      goto code_r0x000180723632;
      if ((pSVar1->fields)._count == 0) {
        World_AI_AIDetectionController__RefreshAiState(__this);
        return true;
      }
    }
  }
  return false;
}


// RVA 0x7223b0


void World_AI_AIDetectionController__RefreshAiState
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IList_T__o *list;
  System_Collections_Generic_List_object__o *__this_00;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar2;
  BehaviorDesigner_Runtime_BehaviorTree_o *pBVar3;
  BehaviorDesigner_Runtime_Behavior_o *pBVar4;
  World_Characters_Enemies_EnemyDirector_o *__this_01;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Object_o *__this_02;
  
  pSVar2 = this->_currentAiDisablers;
  if (pSVar2 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) goto code_r0x00018072257f;
  if ((pSVar2->fields)._count == 0) {
    lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    __this_01 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar7 + 0xb8);
    if (this->__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar8 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      this->__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
      func_0x00018044ee10(&this->__enemyCharacter,pIVar8);
    }
    if (__this_01 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018072257f;
    bVar6 = World_Characters_Enemies_EnemyDirector__IsEnemyOnScreen
                      (__this_01,this->__enemyCharacter);
    if (!bVar6) {
      lVar7 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (lVar7 == 0) goto code_r0x00018072257f;
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        return;
      }
      if ((bool)*(char *)(lVar7 + 0x60) != bVar6) {
        list = *(System_Collections_Generic_IList_T__o **)(lVar7 + 0xe8);
        ListExtensions__AddIfNotExists<object>
                  (list,(Il2CppObject *)__this,
                   _Method_ListExtensions_AddIfNotExists<AIDetectionController>__);
        return;
      }
      if (__this == (World_AI_AIDetectionController_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
    }
    pBVar3 = this->_behaviourTree;
    if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
code_r0x00018071e387:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar3,true);
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x00018071e387;
    BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
              (pBVar1,(BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree);
    pBVar4 = (BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree;
    if (pBVar4 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018071e387;
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      bVar6 = UnityEngine_Application__get_isPlaying();
      if (bVar6) {
        __this_02 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_02);
        if (__this_02 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
        UnityEngine_Object__set_name(__this_02,_Str_Behavior_Manager);
        UnityEngine_GameObject__AddComponent<object>
                  ((UnityEngine_GameObject_o *)__this_02,
                   _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
      }
    }
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
        /*NullRef*/ THROW();
        return;
      }
      BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,pBVar4);
    }
    return;
  }
  pBVar3 = this->_behaviourTree;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) goto code_r0x00018072257f;
  bVar6 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pBVar3);
  if (bVar6) {
    pBVar4 = (BehaviorDesigner_Runtime_Behavior_o *)this->_behaviourTree;
    if (pBVar4 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018072257f;
    BehaviorDesigner_Runtime_Behavior__DisableBehavior(pBVar4,true);
    pBVar3 = this->_behaviourTree;
    if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) goto code_r0x00018072257f;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar3,false);
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 != 0) {
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      __this_00 = *(System_Collections_Generic_List_object__o **)(lVar7 + 0xe8);
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Collections_Generic_List<object>__Remove
                (__this_00,(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_List<AIDetectionController>_Remove__);
    }
    return;
  }
code_r0x00018072257f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71eff0


int32_t World_AI_AIDetectionController__GetCurrentRegionState
                  (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  World_MapGeneration_Regions_Region_o *pWVar3;
  
  __this_00 = this->_gridCellTrackable;
  if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    pWVar3 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                       (__this_00);
    if (pWVar3 != (World_MapGeneration_Regions_Region_o *)0x0) {
      return (pWVar3->fields)._RegionState_k__BackingField;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x725010


bool World_AI_AIDetectionController__WithinFov
               (World_AI_AIDetectionController_o *__this,UnityEngine_Transform_o *originTransform,
               float fieldOfViewAngle,float viewDistance,UnityEngine_GameObject_o *targetObject,
               float angleOffset2D,float *angle,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Quaternion_Fields UStack_88;
  UnityEngine_Quaternion_o aUStack_78 [7];
  
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)targetObject,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    *angle = 0.0;
  }
  else {
    if (((targetObject == (UnityEngine_GameObject_o *)0x0) ||
        (__this_00 = UnityEngine_GameObject__get_transform(targetObject),
        __this_00 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_88,__this_00),
       originTransform == (UnityEngine_Transform_o *)0x0)) {
      /*NullRef*/ THROW();
      return (bool)uVar7;
    }
    fVar12 = (pUVar8->fields).y;
    fVar13 = (pUVar8->fields).x;
    fVar10 = (pUVar8->fields).z;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_88,originTransform);
    fVar13 = fVar13 - (pUVar8->fields).x;
    fVar12 = fVar12 - (pUVar8->fields).y;
    fVar1 = (pUVar8->fields).z;
    pUVar8 = UnityEngine_Transform__get_eulerAngles
                       ((UnityEngine_Vector3_o *)&UStack_88,originTransform);
    uVar2 = (pUVar8->fields).x;
    uVar4 = (pUVar8->fields).y;
    UStack_98.y = (float)uVar4 * 0.017453292;
    UStack_98.x = (float)uVar2 * 0.017453292;
    UStack_98.z = ((pUVar8->fields).z - angleOffset2D) * 0.017453292;
    pUVar9 = UnityEngine_Quaternion__Internal_FromEulerRad
                       (aUStack_78,(UnityEngine_Vector3_o *)&UStack_98);
    UStack_88.x = (pUVar9->fields).x;
    UStack_88.y = (pUVar9->fields).y;
    UStack_88.z = (pUVar9->fields).z;
    UStack_88.w = (pUVar9->fields).w;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_98.x = (pUVar3->upVector).fields.x;
    UStack_98.y = (pUVar3->upVector).fields.y;
    UStack_98.z = (pUVar3->upVector).fields.z;
    pUVar8 = UnityEngine_Quaternion__op_Multiply
                       ((UnityEngine_Vector3_o *)aUStack_78,(UnityEngine_Quaternion_o *)&UStack_88,
                        (UnityEngine_Vector3_o *)&UStack_98);
    UStack_98.y = fVar12;
    UStack_98.x = fVar13;
    UStack_88.x = (pUVar8->fields).x;
    UStack_88.y = (pUVar8->fields).y;
    UStack_88.z = (pUVar8->fields).z;
    UStack_98.z = fVar10 - fVar1;
    fVar10 = (float)FUN_18071c770(&UStack_98,&UStack_88,0);
    *angle = fVar10;
    dVar11 = (double)(fVar12 * fVar12 + fVar13 * fVar13 + 0.0);
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_1804e2a60();
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    if ((float)dVar11 < viewDistance) {
      return *angle <= fieldOfViewAngle * 0.5 && fieldOfViewAngle * 0.5 != *angle;
    }
  }
  return false;
}


// RVA 0x71fb50


void World_AI_AIDetectionController__OnBlockingBrambleCreated
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  World_Stats_AIStats_BasicAiFleeingStatsData_o *pWVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar3;
  World_Stats_AIStats_BasicAiEatingStatsData_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *pUVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
    if (!bVar6) {
      return;
    }
    pWVar1 = this->_fleeingStats;
    if (pWVar1 != (World_Stats_AIStats_BasicAiFleeingStatsData_o *)0x0) {
      if ((pWVar1->fields).CanFlee != false) {
        pBVar2 = this->_currentFleeTarget;
        if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018071fd08;
        pUVar7 = (UnityEngine_Object_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__)
        ;
        bVar6 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0);
        if ((bVar6) &&
           (bVar6 = World_AI_AIDetectionController__CanReachTarget
                              (__this,(UnityEngine_GameObject_o *)pUVar7,false),
           !bVar6)) {
          this->_isFleeTargetsDirty = true;
        }
      }
      pWVar3 = this->_attackStats;
      if (pWVar3 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0) {
        if ((pWVar3->fields).CanAttack != false) {
          pBVar2 = this->_currentAttackTarget;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x00018071fd08;
          pUVar7 = (UnityEngine_Object_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                             );
          bVar6 = UnityEngine_Object__op_Inequality
                            (pUVar7,(UnityEngine_Object_o *)0x0);
          if ((bVar6) &&
             (bVar6 = World_AI_AIDetectionController__CanReachTarget
                                (__this,(UnityEngine_GameObject_o *)pUVar7,true),
             !bVar6)) {
            this->_isAttackTargetsDirty = true;
          }
        }
        pWVar4 = this->_eatingStats;
        if (pWVar4 != (World_Stats_AIStats_BasicAiEatingStatsData_o *)0x0) {
          if ((pWVar4->fields).CanEat != false) {
            pBVar2 = this->_currentFoodTarget;
            if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x00018071fd08;
            pUVar7 = (UnityEngine_Object_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                               );
            bVar6 = UnityEngine_Object__op_Inequality
                              (pUVar7,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              World_AI_AIDetectionController__CanReachTarget
                        (__this,(UnityEngine_GameObject_o *)pUVar7,false);
            }
          }
          return;
        }
      }
    }
  }
code_r0x00018071fd08:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71d720


bool World_AI_AIDetectionController__CanReachTarget
               (World_AI_AIDetectionController_o *__this,UnityEngine_GameObject_o *target,
               bool checkTerrainTypeIsValidToMoveTo,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerator_o *pWVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t terrainType;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar11;
  World_MapGeneration_GridCellId_o cellId;
  World_Characters_IStatCharacter_o *pWVar12;
  undefined8 uStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (target != (UnityEngine_GameObject_o *)0x0) {
    pWVar2 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8);
    __this_00 = UnityEngine_GameObject__get_transform(target);
    if ((__this_00 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar11 = UnityEngine_Transform__get_position(&UStack_18,__this_00),
       pWVar2 != (World_MapGeneration_MapGenerator_o *)0x0)) {
      uStack_28._0_4_ = (pUVar11->fields).x;
      uStack_28._4_4_ = (pUVar11->fields).y;
      cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                         (pWVar2,(UnityEngine_Vector3_o *)&uStack_28);
      if (cRam0000000184bdea09 == '\0') {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__,cellId.fields,
                      checkTerrainTypeIsValidToMoveTo,0);
        il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        cRam0000000184bdea09 = '\x01';
      }
      lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      pWVar2 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8);
      if (pWVar2 != (World_MapGeneration_MapGenerator_o *)0x0) {
        bVar5 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                          (pWVar2);
        if (bVar5) {
          pWVar3 = this->_gridCellTrackable;
          if (pWVar3 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
          goto code_r0x00018071d997;
          bVar5 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                            (pWVar2,(World_MapGeneration_GridCellId_o)
                                    (pWVar3->fields)._currentGridCellId.fields);
          bVar6 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                            (pWVar2,cellId);
          if (bVar5 != bVar6) {
            return false;
          }
        }
        if ((!checkTerrainTypeIsValidToMoveTo) ||
           (bVar5 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this),
           bVar5)) {
          return true;
        }
        pWVar3 = this->_gridCellTrackable;
        if (pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
          iVar1 = (pWVar3->fields)._CurrentTerrainType_k__BackingField;
          terrainType = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                  (pWVar2,cellId);
          if (terrainType == iVar1) {
            return true;
          }
          pWVar12 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
          if ((pWVar12 != (World_Characters_IStatCharacter_o *)0x0) &&
             (lVar10 = FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar12),
             lVar10 != 0)) {
            uVar8 = World_AI_NavMeshHelper__GetTerrainTypeAsNavMeshAreaBit
                              (terrainType);
            if (*(UnityEngine_AI_NavMeshAgent_o **)(lVar10 + 0x48) !=
                (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              uVar9 = UnityEngine_AI_NavMeshAgent__get_areaMask
                                (*(UnityEngine_AI_NavMeshAgent_o **)(lVar10 + 0x48));
              if ((uVar8 & uVar9) != 0) {
                return true;
              }
              return false;
            }
          }
        }
      }
code_r0x00018071d997:
      /*NullRef*/ THROW();
      return (bool)uVar7;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x71d820


bool World_AI_AIDetectionController__CanReachTarget
               (World_AI_AIDetectionController_o *__this,
               World_MapGeneration_GridCellId_o targetGridCellId,
               bool checkTerrainTypeIsValidToMoveTo,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t terrainType;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
  if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
    bVar4 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                      (__this_00);
    if (bVar4) {
      pWVar2 = this->_gridCellTrackable;
      if (pWVar2 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
      goto code_r0x00018071d997;
      bVar4 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                        (__this_00,
                         (World_MapGeneration_GridCellId_o)
                         (pWVar2->fields)._currentGridCellId.fields);
      bVar5 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                        (__this_00,targetGridCellId);
      if (bVar4 != bVar5) {
        return false;
      }
    }
    if ((!checkTerrainTypeIsValidToMoveTo) ||
       (bVar4 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this),
       bVar4)) {
      return true;
    }
    pWVar2 = this->_gridCellTrackable;
    if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
      iVar1 = (pWVar2->fields)._CurrentTerrainType_k__BackingField;
      terrainType = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                              (__this_00,targetGridCellId);
      if (terrainType == iVar1) {
        return true;
      }
      pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(__this);
      if ((pWVar10 != (World_Characters_IStatCharacter_o *)0x0) &&
         (lVar9 = FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar10),
         lVar9 != 0)) {
        uVar7 = World_AI_NavMeshHelper__GetTerrainTypeAsNavMeshAreaBit
                          (terrainType);
        if (*(UnityEngine_AI_NavMeshAgent_o **)(lVar9 + 0x48) !=
            (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          uVar8 = UnityEngine_AI_NavMeshAgent__get_areaMask
                            (*(UnityEngine_AI_NavMeshAgent_o **)(lVar9 + 0x48));
          if ((uVar7 & uVar8) != 0) {
            return true;
          }
          return false;
        }
      }
    }
  }
code_r0x00018071d997:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x725630


void World_AI_AIDetectionController___ctor
               (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *pSVar1;
  System_Collections_Generic_HashSet_object__o *pSVar2;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *pSVar3;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *__this_03;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_04;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdea0a == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<AIDetectionController__IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAttackableEntity>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IAiDisabler>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ISeeminglyEdibleItem>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&TriggerWhenReadyEvent_TypeInfo);
    cRam0000000184bdea0a = '\x01';
  }
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->TriggerWhenBehaviourTreeReady = __this_00;
  func_0x00018044ee10(&this->TriggerWhenBehaviourTreeReady,__this_00);
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_timeLastDamagedByEnemyRecordings = pSVar1;
  func_0x00018044ee10(&this->_timeLastDamagedByEnemyRecordings,pSVar1);
  pSVar2 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar2,_Method_System_Collections_Generic_HashSet<IAttackableEntity>__ctor__);
  this->EntitiesToIgnore =
       (System_Collections_Generic_HashSet_IAttackableEntity__o *)pSVar2;
  func_0x00018044ee10(&this->EntitiesToIgnore);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  pSVar3 = (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>__ctor__);
  this->_enemiesBeingConsideredForAttackingMappings = pSVar3;
  func_0x00018044ee10(&this->_enemiesBeingConsideredForAttackingMappings,pSVar3);
  pSVar3 = (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>__ctor__);
  this->_enemiesBeingConsideredForFleeingMappings = pSVar3;
  func_0x00018044ee10(&this->_enemiesBeingConsideredForFleeingMappings,pSVar3);
  this->_btNeedsEnabling = true;
  pSVar4 = (System_Collections_Generic_List_IAttackableEntity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_potentialFleeInfos = pSVar4;
  func_0x00018044ee10(&this->_potentialFleeInfos,pSVar4);
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_potentialFleeInfoLatestScores = pSVar1;
  func_0x00018044ee10(&this->_potentialFleeInfoLatestScores,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_timeLastNoticedEnemyInFleeRange = pSVar1;
  func_0x00018044ee10(&this->_timeLastNoticedEnemyInFleeRange,pSVar1);
  __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 Helpers_Events_Event<AIDetectionController__IAttackableEntity>_TypeInfo
                                 );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_02,
             _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>__ctor__);
  this->OnAttackTargetChanged =
       (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)__this_02;
  func_0x00018044ee10(&this->OnAttackTargetChanged,__this_02);
  pSVar4 = (System_Collections_Generic_List_IAttackableEntity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_potentialAttackInfos = pSVar4;
  func_0x00018044ee10(&this->_potentialAttackInfos,pSVar4);
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_potentialAttackInfoLatestScores = pSVar1;
  func_0x00018044ee10(&this->_potentialAttackInfoLatestScores,pSVar1);
  this->__allowAiToStartAttacking = true;
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_timeLastNoticedEnemyInAttackRange = pSVar1;
  func_0x00018044ee10(&this->_timeLastNoticedEnemyInAttackRange,pSVar1);
  this->_CanSwitchFoodTargets_k__BackingField = true;
  __this_03 = (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ISeeminglyEdibleItem>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>__ctor__);
  this->_potentialFoodTargets = __this_03;
  func_0x00018044ee10(&this->_potentialFoodTargets,__this_03);
  __this_04 = (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,
             _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>__ctor__);
  this->_timeLastNoticedFoodInDetectionRange = __this_04;
  func_0x00018044ee10(&this->_timeLastNoticedFoodInDetectionRange,__this_04);
  pSVar4 = (System_Collections_Generic_List_IAttackableEntity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_knownCharacterAggros = pSVar4;
  func_0x00018044ee10(&this->_knownCharacterAggros,pSVar4);
  pSVar1 = (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IAttackableEntity__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>__ctor__);
  this->_aggroRateMappings = pSVar1;
  func_0x00018044ee10(&this->_aggroRateMappings,pSVar1);
  pSVar2 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IAiDisabler>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar2,_Method_System_Collections_Generic_HashSet<IAiDisabler>__ctor__);
  this->_currentAiDisablers = (System_Collections_Generic_HashSet_IAiDisabler__o *)pSVar2
  ;
  func_0x00018044ee10(&this->_currentAiDisablers,pSVar2);
  return;
}


// RVA 0x7255b0


void World_AI_AIDetectionController___cctor(MethodInfo *method)

{
  UnityEngine_Collider2D_array *pUVar1;
  
  pUVar1 = (UnityEngine_Collider2D_array *)
           func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,0xf);
  World_AI_AIDetectionController_TypeInfo->static_fields->_reusableColliders = pUVar1;
  func_0x00018044ee10(World_AI_AIDetectionController_TypeInfo->static_fields,pUVar1);
  (World_AI_AIDetectionController_TypeInfo->static_fields->PLAYER_AND_ENEMIES_LAYER_MASK).fields.
  m_Mask = 0;
  return;
}


