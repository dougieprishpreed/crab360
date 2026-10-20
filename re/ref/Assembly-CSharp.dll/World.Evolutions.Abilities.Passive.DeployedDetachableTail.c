// RVA 0x674ab0


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_CharmedBy
          (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  VirtualInvokeData *pVVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  ushort uVar7;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    return (World_Characters_IStatCharacter_o *)0x0;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar5 = pWVar2->vtable + (pIVar3[uVar7].offset + 4);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar5 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,4);
LAB_180003653:
                                          pWVar6 = (World_Characters_IStatCharacter_o *)(*pVVar5->methodPtr)(pWVar4,pVVar5->method);
  return pWVar6;
}


// RVA 0x674d10


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_RootCharmedBy
          (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  VirtualInvokeData *pVVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  ushort uVar7;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    return (World_Characters_IStatCharacter_o *)0x0;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar5 = pWVar2->vtable + (pIVar3[uVar7].offset + 5);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar5 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,5);
LAB_180003653:
                                          pWVar6 = (World_Characters_IStatCharacter_o *)(*pVVar5->methodPtr)(pWVar4,pVVar5->method);
  return pWVar6;
}


// RVA 0x674c60


bool World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_IsCharmed
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  longlong lVar1;
  
  if (this->_ownerCharacter != (World_Characters_IAttackableEntity_o *)0x0) {
    lVar1 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo);
    return lVar1 != 0;
  }
  return false;
}


// RVA 0x674ba0


bool World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_IsCharmedByPlayer
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ushort uVar6;
  
  if (this->_ownerCharacter != (World_Characters_IAttackableEntity_o *)0x0) {
    lVar4 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo);
    if (lVar4 != 0) {
      if (this->_ownerCharacter != (World_Characters_IAttackableEntity_o *)0x0) {
        plVar5 = (longlong *)FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo);
        if (plVar5 != (longlong *)0x0) {
          lVar4 = *plVar5;
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            uVar6 = 0;
            do {
              if (*(World_Characters_IStatCharacter_c **)
                   (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
                  World_Characters_IStatCharacter_TypeInfo) {
                puVar3 = (undefined8 *)
                         ((longlong)
                          *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) * 0x10
                          + 0x138 + lVar4);
                goto LAB_180003653;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar3 = (undefined8 *)FUN_18044cf50(plVar5,World_Characters_IStatCharacter_TypeInfo,0);
LAB_180003653:
                                                  uVar2 = (*(code *)*puVar3)(plVar5,puVar3[1]);
          return (bool)uVar2;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
  }
  return false;
}


// RVA 0x674a10


int32_t World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_ApexRank
                  (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + pIVar3[uVar8].offset;
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,0);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x674a60


int32_t World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_CharacterType
                  (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 2);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,2);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x674cc0


bool World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_IsPlayer
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  undefined1 uVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 3);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,3);
LAB_180003653:
                                          uVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return (bool)uVar6;
}


// RVA 0x674d60


World_Characters_IStatCharacter_o *
World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_StatCharacter
          (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_Characters_IStatCharacter_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 8);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,8);
LAB_180003653:
                                          pWVar7 = (World_Characters_IStatCharacter_o *)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pWVar7;
}


// RVA 0x674b00


int32_t World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_EnemyArchetype
                  (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 9);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,9);
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x674b50


int32_t World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_EnemyRank
                  (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
                  MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IAttackableEntity_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pWVar4 = this->_ownerCharacter;
  if (pWVar4 == (World_Characters_IAttackableEntity_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar6;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo)
      {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar8].offset + 10);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IAttackableEntity_TypeInfo,10)
  ;
LAB_180003653:
                                          iVar6 = (*pVVar7->methodPtr)(pWVar4,pVVar7->method);
  return iVar6;
}


// RVA 0x6747b0


void World_Evolutions_Abilities_Passive_DeployedDetachableTail__Update
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  int32_t length;
  System_Collections_Generic_List_AIDetectionController__o *pSVar3;
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  code *pcVar4;
  bool bVar5;
  World_AI_AIDetectionController_o *__this_01;
  int index;
  float fVar6;
  
  fVar6 = UnityEngine_Time__get_time();
  pSVar3 = this->_bossEnemies;
  if (pSVar3 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    if (((pSVar3->fields)._size < 1) ||
       (pfVar1 = &this->_bossTailAggroEndTime, fVar6 < *pfVar1 || fVar6 == *pfVar1)) {
code_r0x00018067490f:
      pfVar1 = &this->_detachedTailEndTime;
      if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
        ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                  ((Il2CppObject *)__this,
                   _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<DeployedDetachableTail>__)
        ;
      }
      return;
    }
    index = 0;
    pSVar3 = this->_bossEnemies;
    while (pSVar3 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      __this_00 = this->_bossEnemies;
      if ((pSVar3->fields)._size <= index) {
        if (__this_00 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar2 = &(__this_00->fields)._version;
          *piVar2 = *piVar2 + 1;
          (__this_00->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          }
          goto code_r0x00018067490f;
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
      __this_01 = (World_AI_AIDetectionController_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)__this_00,index,
                             _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                            );
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if (__this_01 == (World_AI_AIDetectionController_o *)0x0) break;
        bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)__this_01);
        if (bVar5) {
          World_AI_AIDetectionController__ForgetAboutCharacter
                    (__this_01,(World_Characters_IAttackableEntity_o *)__this);
        }
      }
      index = index + 1;
      pSVar3 = this->_bossEnemies;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x674050


void World_Evolutions_Abilities_Passive_DeployedDetachableTail__Initialize
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               World_Characters_IAttackableEntity_o *owner,float aggroDuration,float aggroRadius,
               MethodInfo *method)

{
  undefined8 uVar1;
  ushort uVar2;
  int32_t layerMask;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar3;
  World_Characters_IAttackableEntity_c *pWVar4;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *__this_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_List_AIDetectionController__o *pSVar6;
  Helpers_Events_Event_o *__this_01;
  code *pcVar7;
  bool bVar8;
  VirtualInvokeData *pVVar9;
  World_Characters_IVisualStatCharacter_o *owningCharacter;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  UnityEngine_GameObject_o *gameObject;
  World_AI_AIDetectionController_o *__this_03;
  World_Characters_IStatCharacter_o *pWVar12;
  ushort uVar13;
  uint uVar14;
  float fVar15;
  UnityEngine_Collider2D_array *pUStackX_8;
  int32_t aiStackX_18 [4];
  UnityEngine_Vector3_Fields aUStack_68 [5];
  
  pWVar12 = (World_Characters_IStatCharacter_o *)0x0;
  pUStackX_8 = (UnityEngine_Collider2D_array *)0x0;
  aiStackX_18[0] = 0;
  fVar15 = UnityEngine_Time__get_time();
  this->_ownerCharacter = owner;
  func_0x00018044ee10(&this->_ownerCharacter);
  pWVar3 = this->_visualConstraints;
  this->_detachedTailEndTime = fVar15 + aggroDuration;
  this->_bossTailAggroEndTime =
       aggroDuration * this->_bossDurationMultiplier + fVar15;
  pWVar11 = pWVar12;
  while (pWVar3 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    uVar14 = (uint)pWVar11;
    if ((int)pWVar3->max_length <= (int)uVar14) {
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_68,__this_02);
        uVar1._0_4_ = (pUVar10->fields).x;
        uVar1._4_4_ = (pUVar10->fields).y;
        fVar15 = (pUVar10->fields).z;
        layerMask = LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerMask_k__BackingField;
        aUStack_68[0]._0_8_ = uVar1;
        aUStack_68[0].z = fVar15;
        bVar8 = Helpers_Collisions_PhysicsHelpers__OverlapSphereNonAllocSorted
                          ((UnityEngine_Vector3_o *)aUStack_68,aggroRadius,&pUStackX_8,aiStackX_18,
                           layerMask,0);
        if (!bVar8) goto LAB_18067443e;
        pWVar11 = pWVar12;
        if (this->_ownerCharacter != (World_Characters_IAttackableEntity_o *)0x0) {
          pWVar11 = (World_Characters_IStatCharacter_o *)FUN_180003600(5);
        }
        if (0 < aiStackX_18[0]) goto LAB_180674350;
        goto LAB_18067443e;
      }
      break;
    }
    pWVar3 = this->_visualConstraints;
    if (pWVar3 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar3->max_length <= uVar14) goto LAB_1806744a0;
    if (owner == (World_Characters_IAttackableEntity_o *)0x0) break;
    pWVar4 = owner->klass;
    uVar2._0_1_ = (pWVar4->_2).rank;
    uVar2._1_1_ = (pWVar4->_2).minimumAlignment;
    __this_00 = pWVar3->m_Items[(int)uVar14];
    if (uVar2 != 0) {
      pIVar5 = (pWVar4->_1).interfaceOffsets;
      pWVar11 = pWVar12;
      do {
        if (pIVar5[(longlong)pWVar11].interfaceType ==
            (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo) {
          pVVar9 = pWVar4->vtable + (pIVar5[(longlong)pWVar11].offset + 8);
          goto LAB_1806741c7;
        }
        uVar13 = (short)pWVar11 + 1;
        pWVar11 = (World_Characters_IStatCharacter_o *)(ulonglong)uVar13;
      } while (uVar13 < uVar2);
    }
    pVVar9 = (VirtualInvokeData *)FUN_18044cf50(owner,World_Characters_IAttackableEntity_TypeInfo);
LAB_1806741c7:
    owningCharacter =
         (World_Characters_IVisualStatCharacter_o *)(*pVVar9->methodPtr)(owner,pVVar9->method);
    if (__this_00 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
              (__this_00,owningCharacter);
    pWVar11 = (World_Characters_IStatCharacter_o *)(ulonglong)(uVar14 + 1);
    pWVar3 = this->_visualConstraints;
  }
LAB_1806744a6:
  /*NullRef*/ THROW();
  return;
LAB_180674350:
  if (pUStackX_8 == (UnityEngine_Collider2D_array *)0x0) goto LAB_1806744a6;
  uVar14 = (uint)pWVar12;
  if ((uint)pUStackX_8->max_length <= uVar14) {
LAB_1806744a0:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if ((UnityEngine_Component_o *)pUStackX_8->m_Items[(int)uVar14] == (UnityEngine_Component_o *)0x0)
  goto LAB_1806744a6;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUStackX_8->m_Items[(int)uVar14]);
  __this_03 = (World_AI_AIDetectionController_o *)
              NonAllocExtensions__GetComponentInParentNonAlloc<object>
                        (gameObject,true,
                         _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                        );
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar8) {
    if (pWVar11 != (World_Characters_IStatCharacter_o *)0x0) {
      if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1806744a6;
      pWVar12 = World_AI_AIDetectionController__get_RootCharmedBy(__this_03);
      if (pWVar12 == pWVar11) goto LAB_18067442f;
    }
    if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1806744a6;
    fVar15 = World_AI_AIDetectionController__GetCurrentAggro(__this_03,owner);
    World_AI_AIDetectionController__DrawAttention
              (__this_03,(World_Characters_IAttackableEntity_o *)__this,fVar15 + 10.0);
    bVar8 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_03);
    if (bVar8) {
      pSVar6 = this->_bossEnemies;
      if (pSVar6 == (System_Collections_Generic_List_AIDetectionController__o *)0x0)
      goto LAB_1806744a6;
      FUN_1800036f0(pSVar6,__this_03,
                    _Method_System_Collections_Generic_List<AIDetectionController>_Add__);
    }
  }
LAB_18067442f:
  pWVar12 = (World_Characters_IStatCharacter_o *)(ulonglong)(uVar14 + 1);
  if (aiStackX_18[0] <= (int)(uVar14 + 1)) {
LAB_18067443e:
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
  goto LAB_180674350;
}


// RVA 0x6744b0


void World_Evolutions_Abilities_Passive_DeployedDetachableTail__LoseBossAggro
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_AIDetectionController__o *pSVar2;
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  code *pcVar3;
  bool bVar4;
  World_AI_AIDetectionController_o *__this_01;
  int index;
  
  pSVar2 = this->_bossEnemies;
  index = 0;
  do {
    if (pSVar2 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
code_r0x0001806745c2:
      /*NullRef*/ THROW();
      return;
    }
    __this_00 = this->_bossEnemies;
    if ((pSVar2->fields)._size <= index) {
      if (__this_00 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
        length = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
        }
        return;
      }
      goto code_r0x0001806745c2;
    }
    if (__this_00 == (System_Collections_Generic_List_AIDetectionController__o *)0x0)
    goto code_r0x0001806745c2;
    __this_01 = (World_AI_AIDetectionController_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,index,
                           _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                          );
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806745c2;
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_01);
      if (bVar4) {
        World_AI_AIDetectionController__ForgetAboutCharacter
                  (__this_01,(World_Characters_IAttackableEntity_o *)__this);
      }
    }
    pSVar2 = this->_bossEnemies;
    index = index + 1;
  } while( true );
}


// RVA 0x674db0


UnityEngine_Transform_o *
World_Evolutions_Abilities_Passive_DeployedDetachableTail__get_Transform
          (World_Characters_EnemyPassiveCharmController_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x6745d0


void World_Evolutions_Abilities_Passive_DeployedDetachableTail__OnPulledFromSpawningPool
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo->static_fields->
               IS_DEPLOYED_ANIM_HASH,true);
  }
  return;
}


// RVA 0x674680


void World_Evolutions_Abilities_Passive_DeployedDetachableTail__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  System_Collections_Generic_List_AIDetectionController__o *pSVar2;
  Helpers_Events_Event_o *__this_01;
  code *pcVar3;
  bool bVar4;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806747a8;
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo->static_fields->
               IS_DEPLOYED_ANIM_HASH,false);
  }
  pSVar2 = this->_bossEnemies;
  if (pSVar2 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
code_r0x0001806747a8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x674990


void World_Evolutions_Abilities_Passive_DeployedDetachableTail___ctor
               (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_bossDurationMultiplier = 0.33;
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->_bossEnemies = __this_00;
  func_0x00018044ee10(&this->_bossEnemies,__this_00);
  return;
}


// RVA 0x674940


void World_Evolutions_Abilities_Passive_DeployedDetachableTail___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsDeployed);
  World_Evolutions_Abilities_Passive_DeployedDetachableTail_TypeInfo->static_fields->
  IS_DEPLOYED_ANIM_HASH = iVar1;
  return;
}


