// RVA 0x74a6b0


System_String_o *
World_AI_PackBehaviour_PackEntity__get_PackName
          (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pWVar1 = this->_packEntityData;
  if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    return (pWVar1->fields)._packName;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x74a600


int32_t World_AI_PackBehaviour_PackEntity__get_MaxPackSize
                  (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pWVar1 = this->_packEntityData;
  if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    return (pWVar1->fields)._maxPackSize;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x74a3f0


int32_t World_AI_PackBehaviour_PackEntity__get_ApexAttackIncreaseChance
                  (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    iVar3 = 1;
  }
  else {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0) goto code_r0x00018074a45c;
    iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
  }
  pWVar1 = this->_packEntityData;
  if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    return (iVar3 + -1) * (pWVar1->fields)._apexAttackRankIncreasePerAllyInPack;
  }
code_r0x00018074a45c:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x74a620


float World_AI_PackBehaviour_PackEntity__get_PackAttackChanceMultiplier
                (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    iVar3 = 1;
  }
  else {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0) goto code_r0x00018074a69c;
    iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
  }
  pWVar1 = this->_packEntityData;
  if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    return (float)(iVar3 + -1) * (pWVar1->fields)._packAttackChanceMultiplierIncreasePerAllyInPack +
           1.0;
  }
code_r0x00018074a69c:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x74a6d0


int32_t World_AI_PackBehaviour_PackEntity__get_ReduceFleeingChanceIncreasePerAllyInPack
                  (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    iVar3 = 1;
  }
  else {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0) goto code_r0x00018074a73c;
    iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
  }
  pWVar1 = this->_packEntityData;
  if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    return (iVar3 + -1) * (pWVar1->fields)._reduceFleeingChanceIncreasePerAllyInPack;
  }
code_r0x00018074a73c:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7490c0


float World_AI_PackBehaviour_PackEntity__GetSpeedMultiplier
                (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int iVar1;
  World_AI_PackBehaviour_PackEntityData_o *pWVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  
  pWVar2 = this->_packEntityData;
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    iVar5 = 1;
  }
  else {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0) goto code_r0x000180749179;
    iVar5 = FUN_180003600(0);
  }
  if ((pWVar2 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) &&
     (pSVar3 = (pWVar2->fields)._speedMultiplierByPackSize, pSVar3 != (System_Single_array *)0x0)) {
    iVar1 = (int)pSVar3->max_length;
    if (iVar1 == 0) {
      return 1.0;
    }
    uVar7 = iVar5 - 1;
    if ((((int)uVar7 < 0) || (uVar6 = iVar1 - 1, (int)uVar7 <= (int)uVar6)) &&
       (uVar6 = uVar7, (int)uVar7 < 0)) {
      uVar6 = 0;
    }
    pSVar3 = (pWVar2->fields)._speedMultiplierByPackSize;
    if (uVar6 < (uint)pSVar3->max_length) {
      return pSVar3->m_Items[(int)uVar6];
    }
    FUN_18044fdb0();
    pcVar4 = (code *)swi(3);
    fVar8 = (float)(*pcVar4)();
    return fVar8;
  }
code_r0x000180749179:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar8 = (float)(*pcVar4)();
  return fVar8;
}


// RVA 0x74a750


void World_AI_PackBehaviour_PackEntity__set_EnemyStatCharacter
               (TMPro_TMP_FontAsset_o *__this,System_Collections_Generic_List_Glyph__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_Glyph__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_GlyphTable = value;
  ppSVar3 = &this->m_GlyphTable;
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


// RVA 0x74a470


World_Characters_IAttackableEntity_o *
World_AI_PackBehaviour_PackEntity__get_AttackableEntity
          (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  World_Characters_IAttackableEntity_o *pWVar7;
  ushort uVar8;
  
  pWVar4 = this->_EnemyStatCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_Characters_IAttackableEntity_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 1);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,1);
LAB_180003653:
                                          pWVar7 = (World_Characters_IAttackableEntity_o *)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pWVar7;
}


// RVA 0x74a530


bool World_AI_PackBehaviour_PackEntity__get_HasInitialisedBt
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if (this->_EnemyStatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar3 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if (lVar3 != 0) {
      if (*(longlong *)(lVar3 + 0x38) != 0) {
        return (bool)*(undefined1 *)(*(longlong *)(lVar3 + 0x38) + 0x10);
      }
      FUN_18044fdc0(lVar3,0);
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x74a4c0


int32_t World_AI_PackBehaviour_PackEntity__get_CurrentPackSize
                  (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_PackEntity__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_List_PackEntity__o *pSVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    return 1;
  }
  pSVar4 = ((this->_PackGroup_k__BackingField)->fields)._entitiesInPack;
  if (pSVar4 == (System_Collections_Generic_List_PackEntity__o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pSVar2 = pSVar4->klass;
  uVar1._0_1_ = (pSVar2->_2).rank;
  uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo) {
        pVVar7 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar8].offset;
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar4,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo,
                         0);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pSVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x74a590


bool World_AI_PackBehaviour_PackEntity__get_IsPartOfPack
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (this->_PackGroup_k__BackingField != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack !=
        (System_Collections_Generic_List_PackEntity__o *)0x0) {
      iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
      return 1 < iVar3;
    }
    /*NullRef*/ THROW();
    return (bool)uVar2;
  }
  return false;
}


// RVA 0x748f60


bool World_AI_PackBehaviour_PackEntity__CheckIsInPack
               (World_AI_PackBehaviour_PackEntity_o *__this,
               World_Characters_IAttackableEntity_o *potentialTarget,MethodInfo *method)

{
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar1;
  System_Collections_Generic_List_PackEntity__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  World_AI_PackBehaviour_PackEntity_o *__this_00;
  World_Characters_IAttackableEntity_o *pWVar7;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    return false;
  }
  if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack !=
      (System_Collections_Generic_List_PackEntity__o *)0x0) {
    iVar6 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
    if (iVar6 < 2) {
      return false;
    }
    pWVar1 = this->_PackGroup_k__BackingField;
    if (pWVar1 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      if (potentialTarget == (World_Characters_IAttackableEntity_o *)0x0) {
        return false;
      }
      iVar6 = 0;
      pSVar2 = (pWVar1->fields)._entitiesInPack;
      while (pSVar2 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
        if ((pSVar2->fields)._size <= iVar6) {
          return false;
        }
        pSVar2 = (pWVar1->fields)._entitiesInPack;
        if (pSVar2 == (System_Collections_Generic_List_PackEntity__o *)0x0) break;
        __this_00 = (World_AI_PackBehaviour_PackEntity_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,iVar6,
                               _Method_System_Collections_Generic_List<PackEntity>_get_Item__);
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          if (__this_00 == (World_AI_PackBehaviour_PackEntity_o *)0x0) break;
          pWVar7 = World_AI_PackBehaviour_PackEntity__get_AttackableEntity
                             (__this_00);
          if (pWVar7 == potentialTarget) {
            return true;
          }
        }
        iVar6 = iVar6 + 1;
        pSVar2 = (pWVar1->fields)._entitiesInPack;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x749eb0


void World_AI_PackBehaviour_PackEntity__PreInitialization
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_IEnemyCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar4;
  Il2CppObject *pIVar5;
  ulonglong uVar6;
  bool bVar7;
  
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pIVar5 = UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
  ppWVar1 = &this->_EnemyStatCharacter_k__BackingField;
  this->_EnemyStatCharacter_k__BackingField =
       (World_Characters_Enemies_IEnemyCharacter_o *)pIVar5;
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


// RVA 0x749190


void World_AI_PackBehaviour_PackEntity__Initialization
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Delegate_o *pSVar6;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar10;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  if (this->_EnemyStatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = this->_eventBinder;
    lVar5 = FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if (lVar5 != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar5 + 0x68);
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
        pWVar1 = this->_packEntityData;
        if (pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
          if ((pWVar1->fields)._autoAttackWhenTakingDamage == false) {
            return;
          }
          pMVar2 = this->super._character;
          if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
             (pMVar3 = (pMVar2->fields).CharacterHealth,
             pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
            pMVar8 = (pMVar3->fields).OnTookHit;
            pSVar6 = (System_Delegate_o *)
                     func_0x00018044fd60(
                                        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                        );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                     System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar6);
            pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            pMVar8 = pMVar10;
            if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
              (pMVar3->fields).OnTookHit =
                   (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            }
            else {
              pMVar9 = pMVar10;
              if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar9 = pMVar7;
              }
              if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                FUN_18044ee50(pMVar7);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              (pMVar3->fields).OnTookHit = pMVar9;
              if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar8 = pMVar7;
              }
              if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x00018044ee10(&(pMVar3->fields).OnTookHit,pMVar8);
            pMVar2 = this->super._character;
            if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
               (pMVar3 = (pMVar2->fields).CharacterHealth,
               pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
              pMVar8 = (pMVar3->fields).OnTookHit;
              pSVar6 = (System_Delegate_o *)
                       func_0x00018044fd60(
                                          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                          );
              System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
              pMVar8 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pMVar8,pSVar6);
              if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                (pMVar3->fields).OnTookHit =
                     (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
              }
              else {
                pMVar7 = pMVar10;
                if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar7 = pMVar8;
                }
                if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar8);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                (pMVar3->fields).OnTookHit = pMVar7;
                if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar10 = pMVar8;
                }
                if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar8);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
              func_0x00018044ee10(&(pMVar3->fields).OnTookHit,pMVar10);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7496e0


void World_AI_PackBehaviour_PackEntity__OnDestroy
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  World_AI_PackBehaviour_PackEntityData_o *pWVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar6;
  code *pcVar7;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar8;
  Il2CppObject *pIVar9;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar10;
  
  pWVar2 = this->_packEntityData;
  if (pWVar2 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) {
    if ((pWVar2->fields)._autoAttackWhenTakingDamage != false) {
      pMVar3 = this->super._character;
      if ((pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pMVar4 = (pMVar3->fields).CharacterHealth,
         pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x00018074980d;
      pMVar8 = (pMVar4->fields).OnTookHit;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar8,value);
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        (pMVar4->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      }
      else {
        pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar10 = pMVar8;
        }
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar8,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pMVar4->fields).OnTookHit = pMVar10;
        pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
        if (pMVar8->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pMVar10 = pMVar8;
        }
        if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          FUN_18044ee50(pMVar8,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar4->fields).OnTookHit);
    }
    MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
              ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
    pHVar5 = this->_eventBinder;
    if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                     );
        DAT_184bdf181 = '\x01';
      }
      pSVar6 = (pHVar5->fields).m_Listeners;
      if (pSVar6 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar6->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar6 = (pHVar5->fields).m_Listeners;
          if ((pSVar6 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar6,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar9 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar9->klass->vtable[5].methodPtr)(pIVar9);
        }
        pSVar6 = (pHVar5->fields).m_Listeners;
        if (pSVar6 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar6->fields)._size;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar6->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018074980d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7499a0


void World_AI_PackBehaviour_PackEntity__OnEnable
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  MethodInfo *in_R8;
  longlong lVar13;
  bool bVar14;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if ((this->_EnemyStatCharacter_k__BackingField ==
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
     (lVar8 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar8 == 0)) {
code_r0x000180749a5d:
    /*NullRef*/ THROW();
    return;
  }
  lVar8 = *(longlong *)(lVar8 + 0x38);
  lVar9 = func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (lVar8 == 0) goto code_r0x000180749a5d;
  lVar13 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (*(char *)(lVar8 + 0x10) != '\0') {
    if (lVar9 != 0) {
                                              (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if (lVar8 == 0) goto code_r0x0001805cd2b7;
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
  lVar4 = *(longlong *)(lVar8 + 0x10);
  if (lVar4 == 0) goto code_r0x0001805cd2b7;
  uVar2 = *(uint *)(lVar8 + 0x18);
  if (uVar2 < *(uint *)(lVar4 + 0x18)) {
    *(uint *)(lVar8 + 0x18) = uVar2 + 1;
    if (*(uint *)(lVar4 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(longlong *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 8) = lVar9;
    uVar10 = lVar4 + 0x20 + (longlong)(int)uVar2 * 8;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  lVar4 = *(longlong *)(lVar8 + 0x10);
  if (lVar4 == 0) goto LAB_180e9f789;
  uVar2 = *(uint *)(lVar8 + 0x18);
  uVar11 = uVar2 + 1;
  if (*(int *)(lVar4 + 0x18) < (int)uVar11) {
    if (*(longlong *)(lVar4 + 0x18) == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar6 = 4;
LAB_180e9f72f:
      uVar7 = uVar6;
    }
    else {
      uVar6 = *(int *)(lVar4 + 0x18) * 2;
      uVar7 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar6 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar7) {
      uVar11 = uVar7;
    }
    func_0x0001800324b0(lVar8,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  lVar13 = *(longlong *)(lVar8 + 0x10);
  *(uint *)(lVar8 + 0x18) = uVar2 + 1;
  if (lVar13 == 0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if (*(uint *)(lVar13 + 0x18) <= uVar2) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar2 * 8) = lVar9;
  uVar10 = lVar13 + (longlong)(int)uVar2 * 8 + 0x20;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)(uVar10 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar3 == *puVar1;
      if (bVar14) {
        *puVar1 = uVar3 | 1L << ((uint)(uVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x749830


void World_AI_PackBehaviour_PackEntity__OnDisable
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int *piVar1;
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar2;
  ulonglong *puVar3;
  int32_t length;
  ulonglong uVar4;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *__this_01;
  code *pcVar5;
  bool bVar6;
  World_AI_AIDetectionController_o *__this_02;
  Il2CppObject *pIVar7;
  ulonglong uVar8;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  World_AI_PackBehaviour_EntityPackManager__LeavePack(__this);
  if ((this->_EnemyStatCharacter_k__BackingField !=
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
     (__this_02 = (World_AI_AIDetectionController_o *)FUN_180003600(4),
     __this_02 != (World_AI_AIDetectionController_o *)0x0)) {
    bVar6 = World_AI_AIDetectionController__get_HasInitializedBt(__this_02);
    if (!bVar6) {
SUB_18044ee10:
      ppBVar2 = &this->_packSizeBtVar;
      this->_packSizeBtVar = (BehaviorDesigner_Runtime_SharedInt_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar8 = (ulonglong)((uint)((ulonglong)ppBVar2 >> 0x12) & 0x7fff);
        do {
          uVar4 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
          puVar3 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
          LOCK();
          bVar6 = uVar4 == *puVar3;
          if (bVar6) {
            *puVar3 = uVar4 | 1L << ((uint)((ulonglong)ppBVar2 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar6);
      }
      return;
    }
    __this_00 = this->_packSizeBtVar;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      __this_01 = this->_packEntitiesBtVar;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
        pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           );
        if (pIVar7 != (Il2CppObject *)0x0) {
          length = *(int32_t *)&pIVar7[1].monitor;
          piVar1 = (int *)((longlong)&pIVar7[1].monitor + 4);
          *piVar1 = *piVar1 + 1;
          *(undefined4 *)&pIVar7[1].monitor = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)pIVar7[1].klass,0,length);
          }
        }
        goto SUB_18044ee10;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x749450


void World_AI_PackBehaviour_PackEntity__OnAiBtReady
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int *piVar1;
  int32_t length;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  longlong lVar4;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar5;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  
  if (cRam0000000184bdea26 == '\0') {
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObjectList>__
                 );
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<GameObject>_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_set_Value__);
    il2cpp_init_metadata(&Str_SurroundingPack);
    il2cpp_init_metadata(&Str_PackSize);
    cRam0000000184bdea26 = '\x01';
  }
  if (this->_EnemyStatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar4 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((lVar4 != 0) &&
       (__this_00 = *(AI_BehaviourTreeManagement_BehaviourTreeWrapper_o **)(lVar4 + 0x30),
       __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
      pBVar5 = (BehaviorDesigner_Runtime_SharedInt_o *)
               AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                         (__this_00,_Str_PackSize,
                          _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__
                         );
      this->_packSizeBtVar = pBVar5;
      func_0x00018044ee10(&this->_packSizeBtVar,pBVar5);
      pBVar6 = (BehaviorDesigner_Runtime_SharedGameObjectList_o *)
               AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                         (__this_00,_Str_SurroundingPack,
                          _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObjectList>__
                         );
      this->_packEntitiesBtVar = pBVar6;
      func_0x00018044ee10(&this->_packEntitiesBtVar,pBVar6);
      pBVar6 = this->_packEntitiesBtVar;
      if (pBVar6 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
        pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                           );
        pBVar6 = this->_packEntitiesBtVar;
        if (pIVar7 == (Il2CppObject *)0x0) {
          __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_01,_Method_System_Collections_Generic_List<GameObject>__ctor__);
          if (pBVar6 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
            if (((BehaviorDesigner_Runtime_SharedVariable_T__Fields *)&pBVar6->fields)->mSetter ==
                (System_Action_T__o *)0x0) {
              ((BehaviorDesigner_Runtime_SharedVariable_T__Fields *)&pBVar6->fields)->mValue =
                   (Il2CppObject *)__this_01;
              func_0x00018044ee10(&((BehaviorDesigner_Runtime_SharedVariable_T__Fields *)
                                   &pBVar6->fields)->mValue);
              return;
            }
            pSVar2 = ((BehaviorDesigner_Runtime_SharedVariable_T__Fields *)&pBVar6->fields)->mSetter
            ;
            if (pSVar2 != (System_Action_T__o *)0x0) {
                                                      (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,__this_01,
                         (pSVar2->fields).super.super.method);
              return;
            }
            FUN_18044fdc0(pBVar6,__this_01,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_set_Value__
                         );
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        else if (pBVar6 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
          pIVar7 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                             );
          if (pIVar7 != (Il2CppObject *)0x0) {
            length = *(int32_t *)&pIVar7[1].monitor;
            piVar1 = (int *)((longlong)&pIVar7[1].monitor + 4);
            *piVar1 = *piVar1 + 1;
            *(undefined4 *)&pIVar7[1].monitor = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)pIVar7[1].klass,0,length);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x749a70


void World_AI_PackBehaviour_PackEntity__OnEnteredLoS
               (World_AI_PackBehaviour_PackEntity_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntity_o *otherEntity;
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  World_AI_PackBehaviour_PackEntityData_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_Object_o *x;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  
  if (this->_PackGroup_k__BackingField == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    x = (UnityEngine_Object_o *)
        NonAllocExtensions__GetComponentNonAlloc<object>
                  ((UnityEngine_Component_o *)other,
                   _Method_NonAllocExtensions_GetComponentNonAlloc<AIDetectionController>__);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      if (x != (UnityEngine_Object_o *)0x0) {
        otherEntity = (World_AI_PackBehaviour_PackEntity_o *)x[3].monitor;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)otherEntity,(UnityEngine_Object_o *)0x0);
        if (!bVar4) {
          return;
        }
        if (((otherEntity != (World_AI_PackBehaviour_PackEntity_o *)0x0) &&
            (pWVar1 = (otherEntity->fields)._packEntityData,
            pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) &&
           (pWVar2 = this->_packEntityData,
           pWVar2 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) {
          cVar5 = func_0x000182133030((pWVar1->fields)._packName,(pWVar2->fields)._packName,0);
          if (cVar5 == '\0') {
            return;
          }
          if ((this->_EnemyStatCharacter_k__BackingField !=
               (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
             (__this_00 = (World_Characters_Enemies_EnemyCharmController_o *)FUN_180003600(5),
             __this_00 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
            bVar4 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                              (__this_00);
            if (bVar4) {
              return;
            }
            World_AI_PackBehaviour_EntityPackManager__TryJoinPack
                      (__this,otherEntity);
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x74a230


bool World_AI_PackBehaviour_PackEntity__RequestJoinPack
               (World_AI_PackBehaviour_PackEntity_o *__this,
               World_AI_PackBehaviour_PackEntity_o *packEntity,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntityData_o *pWVar1;
  World_AI_PackBehaviour_PackEntityData_o *pWVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  System_Collections_Generic_List_EntityPackGroup__o *pSVar4;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  World_AI_PackBehaviour_EntityPackGroup_o *__this_01;
  System_Collections_Generic_List_PackEntity__o *__this_02;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_03;
  World_Characters_Enemies_EnemyCharmController_o *__this_04;
  MethodInfo *method_00;
  
  if ((this->_EnemyStatCharacter_k__BackingField ==
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
     (__this_04 = (World_Characters_Enemies_EnemyCharmController_o *)FUN_180003600(5),
     __this_04 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(__this_04);
  if (bVar7) {
    return false;
  }
  if (cRam0000000184bdea1b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                 );
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackGroup_TypeInfo);
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_get_Item__);
    cRam0000000184bdea1b = '\x01';
  }
  if ((((__this != (World_AI_PackBehaviour_PackEntity_o *)0x0) &&
       (pWVar1 = this->_packEntityData,
       pWVar1 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) &&
      (packEntity != (World_AI_PackBehaviour_PackEntity_o *)0x0)) &&
     (pWVar2 = (packEntity->fields)._packEntityData,
     pWVar2 != (World_AI_PackBehaviour_PackEntityData_o *)0x0)) {
    bVar7 = System_String__op_Inequality
                      ((pWVar1->fields)._packName,(pWVar2->fields)._packName);
    if (bVar7) {
      return false;
    }
    if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_registeredPackGroups
    ;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      method_00 = (MethodInfo *)&stack0x00000008;
      bVar7 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSVar3,(Il2CppObject *)packEntity,(Il2CppObject **)method_00,
                         _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                        );
      if (!bVar7) {
        pSVar4 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_emptyPackGroups;
        if (pSVar4 != (System_Collections_Generic_List_EntityPackGroup__o *)0x0) {
          if ((pSVar4->fields)._size < 1) {
            __this_01 = (World_AI_PackBehaviour_EntityPackGroup_o *)
                        func_0x00018044fd60(World_AI_PackBehaviour_EntityPackGroup_TypeInfo);
            __this_02 = (System_Collections_Generic_List_PackEntity__o *)
                        func_0x00018044fd60(System_Collections_Generic_List<PackEntity>_TypeInfo);
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                       _Method_System_Collections_Generic_List<PackEntity>__ctor__);
            (__this_01->fields)._entitiesInPack = __this_02;
            func_0x00018044ee10(&__this_01->fields,__this_02);
            __this_03 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(Helpers_Events_Event<EntityPackGroup>_TypeInfo);
            Helpers_Events_Event<AnimatorStateEventInfo>___ctor
                      (__this_03,_Method_Helpers_Events_Event<EntityPackGroup>__ctor__);
            (__this_01->fields).OnGroupChanged =
                 (Helpers_Events_Event_EntityPackGroup__o *)__this_03;
            func_0x00018044ee10(&(__this_01->fields).OnGroupChanged);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
                       (System_Type_o *)0x0,method_00);
          }
          else {
            pSVar4 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                     _emptyPackGroups;
            if (pSVar4 == (System_Collections_Generic_List_EntityPackGroup__o *)0x0)
            goto code_r0x000180741ede;
            __this_01 = (World_AI_PackBehaviour_EntityPackGroup_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,0,
                                   _Method_System_Collections_Generic_List<EntityPackGroup>_get_Item__
                                  );
            __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                        World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                        _emptyPackGroups;
            if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0)
            goto code_r0x000180741ede;
            System_Collections_Generic_List<CustomModifiers>__RemoveAt
                      (__this_00,0,
                       _Method_System_Collections_Generic_List<EntityPackGroup>_RemoveAt__);
          }
          if (__this_01 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
            bVar7 = World_AI_PackBehaviour_EntityPackGroup__AddEntity
                              (__this_01,__this);
            if (bVar7) {
              if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
              }
              pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                       World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                       _registeredPackGroups;
              if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto code_r0x000180741ede;
              System_Collections_Generic_Dictionary<object__object>__set_Item
                        (pSVar3,(Il2CppObject *)__this,(Il2CppObject *)__this_01,
                         _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                        );
              World_AI_PackBehaviour_PackEntity__AssociateToPack(__this,__this_01)
              ;
              bVar7 = World_AI_PackBehaviour_EntityPackGroup__AddEntity
                                (__this_01,packEntity);
              if (bVar7) {
                if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
                }
                pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                         World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                         _registeredPackGroups;
                if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                goto code_r0x000180741ede;
                System_Collections_Generic_Dictionary<object__object>__set_Item
                          (pSVar3,(Il2CppObject *)packEntity,(Il2CppObject *)__this_01,
                           _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_set_Item__
                          );
                World_AI_PackBehaviour_PackEntity__AssociateToPack
                          (packEntity,__this_01);
              }
            }
            return true;
          }
        }
      }
    }
  }
code_r0x000180741ede:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x74a2e0


void World_AI_PackBehaviour_PackEntity__RequestLeavePack
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_List_PackEntity__o *__this_01;
  Helpers_Events_Event_EntityPackGroup__o *__this_02;
  System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *__this_03;
  System_Collections_Generic_List_EntityPackGroup__o *__this_04;
  World_AI_PackBehaviour_EntityPackGroup_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  World_AI_PackBehaviour_EntityPackGroup_o *arg0;
  bool bVar6;
  int iVar7;
  World_AI_PackBehaviour_EntityPackGroup_o *apWStackX_8 [4];
  
  if (cRam0000000184bdea1c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_Remove__
                  ,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EntityPackGroup>_Add__);
    cRam0000000184bdea1c = '\x01';
  }
  apWStackX_8[0] = (World_AI_PackBehaviour_EntityPackGroup_o *)0x0;
  if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
              _registeredPackGroups;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
  goto code_r0x000180741aa6;
  bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (__this_00,(Il2CppObject *)__this,(Il2CppObject **)apWStackX_8,
                     _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_TryGetValue__
                    );
  arg0 = apWStackX_8[0];
  if (bVar6) {
    if (apWStackX_8[0] == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0)
    goto code_r0x000180741aa6;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      __this_01 = (arg0->fields)._entitiesInPack;
      if (__this_01 == (System_Collections_Generic_List_PackEntity__o *)0x0)
      goto code_r0x000180741aa6;
      bVar6 = System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (Il2CppObject *)__this,
                         _Method_System_Collections_Generic_List<PackEntity>_Remove__);
      if ((bVar6) &&
         (__this_02 = (arg0->fields).OnGroupChanged,
         __this_02 != (Helpers_Events_Event_EntityPackGroup__o *)0x0)) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)arg0,
                   _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__);
      }
    }
    if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
    }
    __this_03 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->
                _registeredPackGroups;
    if (__this_03 == (System_Collections_Generic_Dictionary_PackEntity__EntityPackGroup__o *)0x0)
    goto code_r0x000180741aa6;
    System_Collections_Generic_Dictionary<object__object>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
               (Il2CppObject *)__this,
               _Method_System_Collections_Generic_Dictionary<PackEntity__EntityPackGroup>_Remove__);
    if ((apWStackX_8[0] == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) ||
       ((apWStackX_8[0]->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0)) goto code_r0x000180741aa6;
    iVar7 = FUN_180003600(0);
    if (iVar7 == 0) {
      if (*(int *)&(World_AI_PackBehaviour_EntityPackManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_AI_PackBehaviour_EntityPackManager_TypeInfo);
      }
      lVar5 = _Method_System_Collections_Generic_List<EntityPackGroup>_Add__;
      __this_04 = World_AI_PackBehaviour_EntityPackManager_TypeInfo->static_fields->_emptyPackGroups
      ;
      if (__this_04 == (System_Collections_Generic_List_EntityPackGroup__o *)0x0)
      goto code_r0x000180741aa6;
      piVar1 = &(__this_04->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (__this_04->fields)._items;
      if (pWVar3 == (World_AI_PackBehaviour_EntityPackGroup_array *)0x0) goto code_r0x000180741aa6;
      uVar2 = (__this_04->fields)._size;
      if (uVar2 < (uint)pWVar3->max_length) {
        (__this_04->fields)._size = uVar2 + 1;
        if ((uint)pWVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar3->m_Items[(int)uVar2] = apWStackX_8[0];
        func_0x00018044ee10(pWVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_04,
                   (Il2CppObject *)apWStackX_8[0],
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
    }
  }
  if (__this != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    World_AI_PackBehaviour_PackEntity__AssociateToPack
              (__this,(World_AI_PackBehaviour_EntityPackGroup_o *)0x0);
    return;
  }
code_r0x000180741aa6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x748db0


void World_AI_PackBehaviour_PackEntity__AssociateToPack
               (World_AI_PackBehaviour_PackEntity_o *__this,
               World_AI_PackBehaviour_EntityPackGroup_o *packGroup,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__o *source;
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  Helpers_Events_Event_EntityPackGroup__o *__this_00;
  code *pcVar3;
  System_Action_T0__T1__T2__o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  
  if (packGroup != this->_PackGroup_k__BackingField) {
    if (this->_PackGroup_k__BackingField !=
        (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      pHVar1 = this->_eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__o *)
               ((this->_PackGroup_k__BackingField)->fields).OnGroupChanged;
      listener = (System_Action_T0__T1__T2__o *)
                 func_0x00018044fd60(System_Action<EntityPackGroup>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_180748f4d;
      Helpers_Events_EventBinder__UnBind<Int32Enum>
                (pHVar1,source,listener,_Method_Helpers_Events_EventBinder_UnBind<EntityPackGroup>__
                );
    }
    this->_PackGroup_k__BackingField = packGroup;
    func_0x00018044ee10(&this->_PackGroup_k__BackingField);
    if (packGroup != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      pWVar2 = this->_PackGroup_k__BackingField;
      if (pWVar2 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
DAT_180748f4d:
        /*NullRef*/ THROW();
        return;
      }
      pHVar1 = this->_eventBinder;
      source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnGroupChanged;
      listener_00 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<EntityPackGroup>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_180748f4d;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,source_00,listener_00,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EntityPackGroup>__);
    }
    World_AI_PackBehaviour_PackEntity__RefreshBehaviourTreeData(__this);
    __this_00 = this->OnEntityPackGroupChanged;
    if (__this_00 != (Helpers_Events_Event_EntityPackGroup__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,
                 (Il2CppObject *)this->_PackGroup_k__BackingField,
                 _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__);
    }
  }
  return;
}


// RVA 0x749f20


void World_AI_PackBehaviour_PackEntity__RefreshBehaviourTreeData
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  int *piVar1;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar2;
  System_Collections_Generic_List_PackEntity__o *pSVar3;
  System_Collections_Generic_List_PackEntity__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Action_T__o *pSVar6;
  code *pcVar7;
  ushort uVar14;
  ushort uVar15;
  bool bVar8;
  int iVar9;
  Il2CppObject *pIVar10;
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar11;
  VirtualInvokeData *pVVar12;
  UnityEngine_Object_o *exists;
  UnityEngine_GameObject_o *pUVar13;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar16;
  int32_t iVar17;
  int iVar18;
  
  pBVar2 = this->_packEntitiesBtVar;
  if ((pBVar2 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) &&
     (pIVar10 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                          ), pIVar10 != (Il2CppObject *)0x0)) {
    iVar18 = *(int *)&pIVar10[1].monitor;
    piVar1 = (int *)((longlong)&pIVar10[1].monitor + 4);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)&pIVar10[1].monitor = 0;
    if (0 < iVar18) {
      System_Array__Clear((System_Array_o *)pIVar10[1].klass,0,iVar18);
    }
    if (this->_PackGroup_k__BackingField ==
        (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      pBVar16 = this->_packSizeBtVar;
      if (pBVar16 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        iVar17 = 0;
code_r0x00018074a011:
        if ((pBVar16->fields).super.mSetter == (System_Action_T__o *)0x0) {
          (pBVar16->fields).super.mValue = iVar17;
          return;
        }
        pSVar6 = (pBVar16->fields).super.mSetter;
        if (pSVar6 == (System_Action_T__o *)0x0) {
          FUN_18044fdc0(pBVar16,iVar17,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
                                                (*(code *)(pSVar6->fields).super.super.invoke_impl)
                  ((pSVar6->fields).super.super.method_code,iVar17,
                   (pSVar6->fields).super.super.method);
        return;
      }
    }
    else {
      pWVar11 = this->_PackGroup_k__BackingField;
      iVar18 = 0;
      if (pWVar11 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
        while (pSVar3 = (pWVar11->fields)._entitiesInPack,
              pSVar3 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
          pSVar4 = pSVar3->klass;
          uVar15._0_1_ = (pSVar4->_2).rank;
          uVar15._1_1_ = (pSVar4->_2).minimumAlignment;
          if (uVar15 != 0) {
            pIVar5 = (pSVar4->_1).interfaceOffsets;
            uVar14 = 0;
            do {
              if (pIVar5[uVar14].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo
                 ) {
                pVVar12 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar14].offset;
                goto code_r0x00018074a096;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar15);
          }
          pVVar12 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar3,
                                  System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo
                                  ,0);
code_r0x00018074a096:
          iVar9 = (*pVVar12->methodPtr)(pSVar3,pVVar12->method);
          if (iVar9 <= iVar18) {
            pBVar2 = this->_packEntitiesBtVar;
            if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
              pBVar16 = this->_packSizeBtVar;
              pIVar10 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                  );
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (pBVar16 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) {
                iVar17 = *(int32_t *)&pIVar10[1].monitor;
                goto code_r0x00018074a011;
              }
            }
            break;
          }
          pWVar11 = this->_PackGroup_k__BackingField;
          if ((pWVar11 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) ||
             (pSVar3 = (pWVar11->fields)._entitiesInPack,
             pSVar3 == (System_Collections_Generic_List_PackEntity__o *)0x0)) break;
          pSVar4 = pSVar3->klass;
          uVar14._0_1_ = (pSVar4->_2).rank;
          uVar14._1_1_ = (pSVar4->_2).minimumAlignment;
          if (uVar14 != 0) {
            pIVar5 = (pSVar4->_1).interfaceOffsets;
            uVar15 = 0;
            do {
              if (pIVar5[uVar15].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo) {
                pVVar12 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar15].offset;
                goto code_r0x00018074a116;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar14);
          }
          pVVar12 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar3,
                                  System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo,0);
code_r0x00018074a116:
          exists = (UnityEngine_Object_o *)(*pVVar12->methodPtr)(pSVar3);
          bVar8 = UnityEngine_Object__op_Implicit(exists);
          if (bVar8) {
            pBVar2 = this->_packEntitiesBtVar;
            if (((pBVar2 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                (pIVar10 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                     ), exists == (UnityEngine_Object_o *)0x0)) ||
               (pUVar13 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)exists),
               pIVar10 == (Il2CppObject *)0x0)) break;
            FUN_1800036f0(pIVar10,pUVar13);
          }
          pWVar11 = this->_PackGroup_k__BackingField;
          iVar18 = iVar18 + 1;
          if (pWVar11 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x749c00


void World_AI_PackBehaviour_PackEntity__OnGroupChangedCallback
               (World_AI_PackBehaviour_PackEntity_o *__this,
               World_AI_PackBehaviour_EntityPackGroup_o *packGroup,MethodInfo *method)

{
  Helpers_Events_Event_EntityPackGroup__o *__this_00;
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  World_AI_PackBehaviour_PackEntity__RefreshBehaviourTreeData(__this);
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  uVar2 = _Method_Helpers_Events_Event<EntityPackGroup>_Invoke__;
  if ((bVar3) &&
     (__this_00 = this->OnEntityPackGroupChanged,
     __this_00 != (Helpers_Events_Event_EntityPackGroup__o *)0x0)) {
    pWVar1 = this->_PackGroup_k__BackingField;
    (__this_00->fields)._arg0 = pWVar1;
    func_0x00018044ee10(&(__this_00->fields)._arg0,pWVar1,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_AI_PackBehaviour_EntityPackGroup_o *)0x0;
    return;
  }
  return;
}


// RVA 0x749630


void World_AI_PackBehaviour_PackEntity__OnCharmedByChanged
               (World_AI_PackBehaviour_PackEntity_o *__this,
               World_Characters_IStatCharacter_o *charmedBy,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  
  if (this->_PackGroup_k__BackingField != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    if (((this->_PackGroup_k__BackingField)->fields)._entitiesInPack ==
        (System_Collections_Generic_List_PackEntity__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar2 = FUN_180003600(0);
    if ((1 < iVar2) && (charmedBy != (World_Characters_IStatCharacter_o *)0x0)) {
      World_AI_PackBehaviour_EntityPackManager__LeavePack(__this);
    }
  }
  return;
}


// RVA 0x749c80


void World_AI_PackBehaviour_PackEntity__OnTookHit
               (World_AI_PackBehaviour_PackEntity_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  World_AI_PackBehaviour_PackEntityData_o *pWVar4;
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar5;
  System_Collections_Generic_List_PackEntity__o *pSVar6;
  code *pcVar7;
  World_Characters_IAttackableEntity_o *character;
  bool bVar8;
  World_AI_AIDetectionController_o *pWVar9;
  UnityEngine_Object_o *x;
  float *pfVar10;
  int index;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  if (this->_PackGroup_k__BackingField != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0
     ) {
    bVar8 = GameObjectExtensions__TryGetIAttackableEntity
                      ((hitResponseInfo->fields).Instigator,&pWStackX_8);
    if (bVar8) {
      if ((this->_EnemyStatCharacter_k__BackingField !=
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
         (pWVar9 = (World_AI_AIDetectionController_o *)
                   FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
         pWVar9 != (World_AI_AIDetectionController_o *)0x0)) {
        bVar8 = World_AI_AIDetectionController__IsAlly(pWVar9,pWStackX_8);
        character = pWStackX_8;
        if (bVar8) {
          return;
        }
        pfVar10 = &(hitResponseInfo->fields).ActualDamageTaken;
        pfVar1 = &(hitResponseInfo->fields).RequestedDamage;
        fVar2 = *pfVar10;
        if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
          pfVar10 = pfVar1;
        }
        pWVar4 = this->_packEntityData;
        if ((pWVar4 != (World_AI_PackBehaviour_PackEntityData_o *)0x0) &&
           (pWVar5 = this->_PackGroup_k__BackingField,
           pWVar5 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0)) {
          fVar2 = *pfVar10;
          fVar3 = (pWVar4->fields)._damageTakenAggroMultiplierToAdd;
          if (character == (World_Characters_IAttackableEntity_o *)0x0) {
            return;
          }
          index = 0;
          pSVar6 = (pWVar5->fields)._entitiesInPack;
          while (pSVar6 != (System_Collections_Generic_List_PackEntity__o *)0x0) {
            if ((pSVar6->fields)._size <= index) {
              return;
            }
            pSVar6 = (pWVar5->fields)._entitiesInPack;
            if (pSVar6 == (System_Collections_Generic_List_PackEntity__o *)0x0) break;
            x = (UnityEngine_Object_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar6,index,
                           _Method_System_Collections_Generic_List<PackEntity>_get_Item__);
            bVar8 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar8) {
              if (((x == (UnityEngine_Object_o *)0x0) ||
                  (x[0xc].klass == (UnityEngine_Object_c *)0x0)) ||
                 (pWVar9 = (World_AI_AIDetectionController_o *)
                           FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                 pWVar9 == (World_AI_AIDetectionController_o *)0x0)) break;
              World_AI_AIDetectionController__AddAggro
                        (pWVar9,character,fVar3 * fVar2);
            }
            index = index + 1;
            pSVar6 = (pWVar5->fields)._entitiesInPack;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x74a330


void World_AI_PackBehaviour_PackEntity___ctor
               (World_AI_PackBehaviour_PackEntity_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<EntityPackGroup>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<EntityPackGroup>__ctor__);
  this->OnEntityPackGroupChanged = (Helpers_Events_Event_EntityPackGroup__o *)__this_00;
  func_0x00018044ee10(&this->OnEntityPackGroupChanged);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super.AbilityPermitted = true;
  return;
}


