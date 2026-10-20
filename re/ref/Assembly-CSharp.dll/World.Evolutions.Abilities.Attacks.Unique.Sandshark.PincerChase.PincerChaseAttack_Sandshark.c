// RVA 0x6ef480


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__Initialization
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bde773 == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_OnOwnerDied__
                 );
    cRam0000000184bde773 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__Initialization
            ((World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
              *)__this);
  if ((this->super.super._StatCharacterOwner_k__BackingField ==
       (World_Characters_IStatCharacter_o *)0x0) ||
     (lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar4 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = *(System_Delegate_o **)(lVar4 + 0x168);
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pSVar6 = System_Delegate__Combine(pSVar6,pSVar5);
  if (pSVar6 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar4 + 0x168) = 0;
  }
  else {
    pSVar5 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar6->klass ==
        MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(System_Delegate_o **)(lVar4 + 0x168) = pSVar5;
    pSVar5 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar6->klass ==
        MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)(lVar4 + 0x168U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar2 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x168U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x6ef8e0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int index;
  int32_t length;
  System_Collections_Generic_List_AEICProjectile__o *pSVar3;
  Il2CppClass **ppIVar4;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  code *pcVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  __this_00 = this->super._eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->super.super._NavMeshController_k__BackingField;
    this->super._attackInProgress = false;
    if (__this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_AMovementController__TryEnableMovement
                ((World_Characters_AMovementController_o *)__this_01,
                 (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this,(MethodInfo *)0x0
                );
      if (DAT_184bde774 == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Item__);
        il2cpp_init_metadata(&
                      World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                     );
        DAT_184bde774 = '\x01';
      }
      pSVar3 = this->_activeProjectiles;
      if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
        index = (pSVar3->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar3 = this->_activeProjectiles;
          if ((pSVar3 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) ||
             (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                  _Method_System_Collections_Generic_List<AEICProjectile>_get_Item__
                                 ), pIVar6 == (Il2CppObject *)0x0)) goto LAB_1806ef476;
          bVar2 = (
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                  ->_2).naturalAligment;
          if (((pIVar6->klass->_2).naturalAligment < bVar2) ||
             (ppIVar4 = (pIVar6->klass->_2).typeHierarchy,
             ppIVar4[(ulonglong)bVar2 - 1] !=
             (Il2CppClass *)
             World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
             )) goto LAB_1806ef476;
          pIVar7 = (Il2CppObject *)0x0;
          if (ppIVar4[(ulonglong)
                      (
                      World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                      ->_2).naturalAligment - 1] ==
              (Il2CppClass *)
              World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
             ) {
            pIVar7 = pIVar6;
          }
          *(undefined1 *)&pIVar7[0xb].klass = 0;
        }
        pSVar3 = this->_activeProjectiles;
        if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
          length = (pSVar3->fields)._size;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1806ef476:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef940


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__OnOwnerDied
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int index;
  int32_t length;
  System_Collections_Generic_List_AEICProjectile__o *pSVar3;
  Il2CppClass **ppIVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_184bde774 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Item__);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 );
    DAT_184bde774 = '\x01';
  }
  pSVar3 = this->_activeProjectiles;
  if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = this->_activeProjectiles;
      if ((pSVar3 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<AEICProjectile>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto LAB_1806ef476;
      bVar2 = (
              World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
              ->_2).naturalAligment;
      if (((pIVar6->klass->_2).naturalAligment < bVar2) ||
         (ppIVar4 = (pIVar6->klass->_2).typeHierarchy,
         ppIVar4[(ulonglong)bVar2 - 1] !=
         (Il2CppClass *)
         World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
         )) goto LAB_1806ef476;
      pIVar7 = (Il2CppObject *)0x0;
      if (ppIVar4[(ulonglong)
                  (
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                  ->_2).naturalAligment - 1] ==
          (Il2CppClass *)
          World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
         ) {
        pIVar7 = pIVar6;
      }
      *(undefined1 *)&pIVar7[0xb].klass = 0;
    }
    pSVar3 = this->_activeProjectiles;
    if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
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
LAB_1806ef476:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef350


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__EndActivePincers
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int index;
  int32_t length;
  System_Collections_Generic_List_AEICProjectile__o *pSVar3;
  Il2CppClass **ppIVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_184bde774 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Item__);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 );
    DAT_184bde774 = '\x01';
  }
  pSVar3 = this->_activeProjectiles;
  if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = this->_activeProjectiles;
      if ((pSVar3 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<AEICProjectile>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto LAB_1806ef476;
      bVar2 = (
              World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
              ->_2).naturalAligment;
      if (((pIVar6->klass->_2).naturalAligment < bVar2) ||
         (ppIVar4 = (pIVar6->klass->_2).typeHierarchy,
         ppIVar4[(ulonglong)bVar2 - 1] !=
         (Il2CppClass *)
         World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
         )) goto LAB_1806ef476;
      pIVar7 = (Il2CppObject *)0x0;
      if (ppIVar4[(ulonglong)
                  (
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                  ->_2).naturalAligment - 1] ==
          (Il2CppClass *)
          World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
         ) {
        pIVar7 = pIVar6;
      }
      *(undefined1 *)&pIVar7[0xb].klass = 0;
    }
    pSVar3 = this->_activeProjectiles;
    if (pSVar3 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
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
LAB_1806ef476:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef2e0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
           *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde775 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_<CoLaunchAttack>d__16_TypeInfo
                 );
    cRam0000000184bde775 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_<CoLaunchAttack>d__16_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6eff70


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__TryTriggerAttack
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  int32_t iVar4;
  System_Collections_Generic_List_AEICProjectile__o *pSVar5;
  World_AI_AIDetectionController_o *pWVar6;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar7;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  System_Collections_Generic_List_object__o *pSVar10;
  System_Object_array *pSVar11;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar12;
  code *pcVar13;
  longlong lVar14;
  ushort uVar21;
  ushort uVar22;
  bool bVar15;
  int iVar16;
  VirtualInvokeData *pVVar17;
  Il2CppObject *item;
  System_Comparison_T__o *comparison;
  World_Characters_IAttackableEntity_o *pWVar18;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Vector2_o UVar20;
  System_Type_o *arg0;
  System_String_o *message;
  uint uVar23;
  ulonglong uVar24;
  float fVar25;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (cRam0000000184bde776 == '\0') {
    il2cpp_init_metadata(&System_Comparison<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_SortByAggro__
                 );
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                 );
    il2cpp_init_metadata(&Str___0___TryTriggerAttack___does_not_work_on_non_AI_entities);
    cRam0000000184bde776 = '\x01';
  }
  pSVar5 = this->_activeProjectiles;
  if (pSVar5 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) goto code_r0x0001806f0558;
  if ((pSVar5->fields)._size < this->_maxSimultaneousPincersAllowed) {
    pWVar6 = this->super._aiDetectionController;
    bVar15 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar15) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      message = System_String__Format
                          (_Str___0___TryTriggerAttack___does_not_work_on_non_AI_entities,
                           (Il2CppObject *)arg0);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    pWVar6 = this->super._aiDetectionController;
    if (pWVar6 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f0558;
    pWVar18 = (pWVar6->fields)._CurrentAttackTarget_k__BackingField;
    if ((pWVar18 == (World_Characters_IAttackableEntity_o *)0x0) ||
       (bVar15 = World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__IsValidAttackTarget
                           (__this,pWVar18), !bVar15)) {
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                           );
      }
      pSVar7 = World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
               ->static_fields->_reusableAttackableEntities;
      if (pSVar7 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
      goto code_r0x0001806f0558;
      iVar4 = (pSVar7->fields)._size;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar7->fields)._size = 0;
      if (0 < iVar4) {
        System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar4);
      }
      pWVar6 = this->super._aiDetectionController;
      if ((pWVar6 == (World_AI_AIDetectionController_o *)0x0) ||
         (pSVar7 = (pWVar6->fields)._potentialAttackInfos,
         pSVar7 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0))
      goto code_r0x0001806f0558;
      iVar16 = FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                             ,pSVar7);
      uVar24 = 0;
      if (0 < iVar16) {
        do {
          pSVar8 = pSVar7->klass;
          uVar21 = 0;
          uVar22._0_1_ = (pSVar8->_2).rank;
          uVar22._1_1_ = (pSVar8->_2).minimumAlignment;
          if (uVar22 != 0) {
            pIVar9 = (pSVar8->_1).interfaceOffsets;
            do {
              if (pIVar9[uVar21].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
                pVVar17 = &(pSVar8->vtable)._0_Equals + pIVar9[uVar21].offset;
                goto code_r0x0001806f01b6;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < uVar22);
          }
          pVVar17 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar7,
                                  System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                  ,0);
code_r0x0001806f01b6:
          item = (Il2CppObject *)(*pVVar17->methodPtr)(pSVar7,uVar24,pVVar17->method);
          if (*(int *)&(
                       World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                       ->_2).field_0x1c == 0) {
            func_0x00018044fe60();
          }
          lVar14 = _Method_System_Collections_Generic_List<IAttackableEntity>_Add__;
          pSVar10 = (System_Collections_Generic_List_object__o *)
                    World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                    ->static_fields->_reusableAttackableEntities;
          if (pSVar10 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x0001806f0558;
          piVar1 = &(pSVar10->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar11 = (pSVar10->fields)._items;
          if (pSVar11 == (System_Object_array *)0x0) goto code_r0x0001806f0558;
          uVar23 = (pSVar10->fields)._size;
          if (uVar23 < (uint)pSVar11->max_length) {
            (pSVar10->fields)._size = uVar23 + 1;
            if ((uint)pSVar11->max_length <= uVar23) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar11->m_Items[(int)uVar23] = item;
            func_0x00018044ee10(pSVar11->m_Items + (int)uVar23,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      (pSVar10,item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
          uVar23 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar23;
        } while ((int)uVar23 < iVar16);
      }
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                           );
      }
      pSVar10 = (System_Collections_Generic_List_object__o *)
                World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                ->static_fields->_reusableAttackableEntities;
      comparison = (System_Comparison_T__o *)
                   func_0x00018044fd60(System_Comparison<IAttackableEntity>_TypeInfo);
      System_Func<object__long__long>___ctor();
      if (pSVar10 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001806f0558;
      System_Collections_Generic_List<object>__Sort
                (pSVar10,comparison,
                 _Method_System_Collections_Generic_List<IAttackableEntity>_Sort__);
      uVar23 = 0;
      while( true ) {
        if (*(int *)&(
                     World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                     ->_2).field_0x1c == 0) {
          func_0x00018044fe60();
        }
        pSVar12 = World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                  ->static_fields->_reusableAttackableEntities;
        if (pSVar12 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
        goto code_r0x0001806f0558;
        pWVar18 = (World_Characters_IAttackableEntity_o *)0x0;
        if ((pSVar12->fields)._size <= (int)uVar23) break;
        pSVar8 = pSVar7->klass;
        uVar21._0_1_ = (pSVar8->_2).rank;
        uVar21._1_1_ = (pSVar8->_2).minimumAlignment;
        if (uVar21 != 0) {
          pIVar9 = (pSVar8->_1).interfaceOffsets;
          uVar22 = 0;
          do {
            if (pIVar9[uVar22].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo)
            {
              pVVar17 = &(pSVar8->vtable)._0_Equals + pIVar9[uVar22].offset;
              goto code_r0x0001806f0372;
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 < uVar21);
        }
        pVVar17 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar7,
                                System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x0001806f0372:
        pWVar18 = (World_Characters_IAttackableEntity_o *)
                  (*pVVar17->methodPtr)(pSVar7,(ulonglong)uVar23);
        if ((pWVar18 != (World_Characters_IAttackableEntity_o *)0x0) &&
           (bVar15 = World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__IsValidAttackTarget
                               (__this,pWVar18), bVar15)) break;
        uVar23 = uVar23 + 1;
      }
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      pSVar7 = World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
               ->static_fields->_reusableAttackableEntities;
      if (pSVar7 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
      goto code_r0x0001806f0558;
      iVar4 = (pSVar7->fields)._size;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar7->fields)._size = 0;
      if (0 < iVar4) {
        System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar4);
      }
      if (pWVar18 == (World_Characters_IAttackableEntity_o *)0x0) {
        return;
      }
    }
    __this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001806f0558:
      /*NullRef*/ THROW();
      return;
    }
    pUVar19 = UnityEngine_Transform__get_position(aUStack_58,__this_00);
    fVar2 = (pUVar19->fields).x;
    fVar3 = (pUVar19->fields).y;
    fVar25 = UnityRandomExtensions__GetRandomValueInRange
                       ((UnityEngine_Vector2_o)this->_pincerRandRadiusOffset.fields);
    UVar20 = UnityEngine_Random__get_insideUnitCircle();
    fStackX_c = UVar20.fields.y;
    fStackX_8 = UVar20.fields.x;
    FUN_1805f1f90(&fStackX_8,0);
    UVar20.fields.y = fStackX_c * fVar25 + fVar3;
    UVar20.fields.x = fStackX_8 * fVar25 + fVar2;
    World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__SpawnProjectile
              (__this,UVar20);
  }
  return;
}


// RVA 0x6efbb0


int32_t World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__SortByAggro
                  (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                   *__this,World_Characters_IAttackableEntity_o *x,
                  World_Characters_IAttackableEntity_o *y,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  int32_t iVar3;
  float value;
  float __this_00;
  
  pWVar1 = this->super._aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    value = World_AI_AIDetectionController__GetCurrentAggro(pWVar1,x);
    pWVar1 = this->super._aiDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      __this_00 = World_AI_AIDetectionController__GetCurrentAggro(pWVar1,y);
      iVar3 = System_Single__CompareTo(__this_00,value);
      return iVar3;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6ef5c0


bool World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__IsValidAttackTarget
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,World_Characters_IAttackableEntity_o *target,MethodInfo *method)

{
  float *pfVar1;
  System_Collections_Generic_List_AEICProjectile__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Component_o *__this_00;
  int index;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (((target != (World_Characters_IAttackableEntity_o *)0x0) &&
      (pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
      pUVar9 != (UnityEngine_Transform_o *)0x0)) &&
     (pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9),
     this->super.super._StatCharacterOwner_k__BackingField !=
     (World_Characters_IStatCharacter_o *)0x0)) {
    uVar7._0_4_ = (pUVar10->fields).x;
    uVar7._4_4_ = (pUVar10->fields).y;
    uVar5._0_4_ = (pUVar10->fields).x;
    uVar5._4_4_ = (pUVar10->fields).y;
    pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
      uVar4._0_4_ = (pUVar10->fields).x;
      uVar4._4_4_ = (pUVar10->fields).y;
      fVar11 = (float)FUN_1805a3020(uVar5,uVar4,0);
      pfVar1 = &this->_maxDistanceFromSandsharkToPincer;
      if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
        return false;
      }
      index = 0;
      pSVar2 = this->_activeProjectiles;
      while (pSVar2 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return true;
        }
        pSVar2 = this->_activeProjectiles;
        if (((pSVar2 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) ||
            (__this_00 = (UnityEngine_Component_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                    _Method_System_Collections_Generic_List<AEICProjectile>_get_Item__
                                   ), __this_00 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar9 = UnityEngine_Component__get_transform(__this_00),
           pUVar9 == (UnityEngine_Transform_o *)0x0)) break;
        pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
        uVar6._0_4_ = (pUVar10->fields).x;
        uVar6._4_4_ = (pUVar10->fields).y;
        fVar11 = (float)FUN_1805a3020(uVar7,uVar6,0);
        if (fVar11 < this->_minDistanceBetweenActiveAttacks) {
          return false;
        }
        index = index + 1;
        pSVar2 = this->_activeProjectiles;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x6efc30


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__SpawnProjectile
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,UnityEngine_Vector2_o position,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  System_Collections_Generic_List_AEICProjectile__o *__this_00;
  World_Evolutions_Abilities_Attacks_AEICProjectile_array *pWVar5;
  code *pcVar6;
  longlong lVar7;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this_01;
  System_Action_T0__T1__T2__T3__o *pSVar8;
  World_Characters_IAttackableEntity_o *owner;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  if (cRam0000000184bde778 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AEICProjectile>_TypeInfo);
    il2cpp_init_metadata(&System_Action<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AEICProjectile>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<Health>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_Add__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_OnDealtDamage__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_OnProjectileReturnedToPool__
                 );
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AEICProjectile>__);
    cRam0000000184bde778 = '\x01';
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8) != (SpawningPoolManager_o *)0x0) {
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.x = 0.0;
    aSStack_28[0].value.fields.y = 0.0;
    aSStack_28[0].value.fields.z = 0.0;
    __this_01 = (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)
                SpawningPoolManager__GetInstance<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8),
                           (Il2CppObject *)this->_pincerProjectilePrefab,
                           (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)aSStack_28,
                           _Method_SpawningPoolManager_GetInstance<AEICProjectile>__);
    if (__this_01 != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).OnDamagedEntity;
      (__this_01->fields)._ContextualDeathTip_k__BackingField =
           this->super.super._contextualDeathTip;
      pHVar4 = this->_projectileEventBinder;
      pSVar8 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar4,pHVar3,pSVar8,false,1000,_Method_Helpers_Events_EventBinder_Bind<Health>__
                  );
        pHVar4 = this->_projectileEventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).OnReturnedToPool;
        pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<AEICProjectile>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar4,pHVar3,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<AEICProjectile>__);
          if (this->super.super._StatCharacterOwner_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0) {
            owner = (World_Characters_IAttackableEntity_o *)
                    FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
            aSStack_28[0].hasValue = this->_lastSetDamageRangeOverride.fields.hasValue;
            aSStack_28[0]._1_3_ =
                 *(undefined3 *)&this->_lastSetDamageRangeOverride.fields.field_0x1;
            aSStack_28[0].value.fields.x =
                 this->_lastSetDamageRangeOverride.fields.value.fields.x;
            aSStack_28[0].value.fields.y =
                 this->_lastSetDamageRangeOverride.fields.value.fields.y;
            World_Evolutions_Abilities_Attacks_AEICProjectile__Initialize
                      (__this_01,owner,position,
                       (UnityEngine_Vector2_o)
                       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
                       (System_Nullable_Vector2__o *)aSStack_28,this->_sizeModifier,0.0);
            lVar7 = _Method_System_Collections_Generic_List<AEICProjectile>_Add__;
            __this_00 = this->_activeProjectiles;
            if (__this_00 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              pWVar5 = (__this_00->fields)._items;
              if (pWVar5 != (World_Evolutions_Abilities_Attacks_AEICProjectile_array *)0x0) {
                uVar2 = (__this_00->fields)._size;
                if (uVar2 < (uint)pWVar5->max_length) {
                  (__this_00->fields)._size = uVar2 + 1;
                  if ((uint)pWVar5->max_length <= uVar2) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pWVar5->m_Items[(int)uVar2] = __this_01;
                  func_0x00018044ee10(pWVar5->m_Items + (int)uVar2,__this_01);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)__this_00,
                             (Il2CppObject *)__this_01,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
                }
                return;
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


// RVA 0x6ef950


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__OnProjectileReturnedToPool
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,World_Evolutions_Abilities_Attacks_AEICProjectile_o *projectile,
               MethodInfo *method)

{
  int32_t *piVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__o *pHVar3;
  System_Collections_Generic_List_AEICProjectile__o *pSVar4;
  World_Evolutions_Abilities_Attacks_AEICProjectile_array *pWVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  System_Action_T0__T1__T2__o *pSVar9;
  
  if (cRam0000000184bde779 == '\0') {
    il2cpp_init_metadata(&System_Action<AEICProjectile>_TypeInfo);
    il2cpp_init_metadata(&System_Action<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<AEICProjectile>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<Health>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>_Remove__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_OnDealtDamage__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_OnProjectileReturnedToPool__
                 );
    cRam0000000184bde779 = '\x01';
  }
  if (projectile != (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) {
    pHVar2 = this->_projectileEventBinder;
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__o *)(projectile->fields).OnDamagedEntity;
    pSVar9 = (System_Action_T0__T1__T2__o *)func_0x00018044fd60(System_Action<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind<Int32Enum>
                (pHVar2,pHVar3,pSVar9,_Method_Helpers_Events_EventBinder_UnBind<Health>__);
      pHVar2 = this->_projectileEventBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__o *)(projectile->fields).OnReturnedToPool;
      pSVar9 = (System_Action_T0__T1__T2__o *)
               func_0x00018044fd60(System_Action<AEICProjectile>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind<Int32Enum>
                  (pHVar2,pHVar3,pSVar9,_Method_Helpers_Events_EventBinder_UnBind<AEICProjectile>__)
        ;
        pSVar4 = this->_activeProjectiles;
        if (pSVar4 != (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
          uVar7 = System_Array__IndexOf<object>
                            ((System_Object_array *)(pSVar4->fields)._items,
                             (Il2CppObject *)projectile,0,(pSVar4->fields)._size,
                             *(MethodInfo_C754A0 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        _Method_System_Collections_Generic_List<AEICProjectile>_Remove__
                                        + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
          if ((int)uVar7 < 0) {
            return;
          }
          if ((uint)(pSVar4->fields)._size <= uVar7) {
            System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
          }
          iVar8 = (pSVar4->fields)._size + -1;
          (pSVar4->fields)._size = iVar8;
          if ((int)uVar7 < iVar8) {
            pWVar5 = (pSVar4->fields)._items;
            System_Array__Copy((System_Array_o *)pWVar5,uVar7 + 1,(System_Array_o *)pWVar5,uVar7,
                               iVar8 - uVar7);
          }
          pWVar5 = (pSVar4->fields)._items;
          if (pWVar5 != (World_Evolutions_Abilities_Attacks_AEICProjectile_array *)0x0) {
            uVar7 = (pSVar4->fields)._size;
            if (uVar7 < (uint)pWVar5->max_length) {
              pWVar5->m_Items[(int)uVar7] =
                   (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
              func_0x00018044ee10(pWVar5->m_Items + (int)uVar7,0);
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              return;
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6efab0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__SetDamage
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_AEICProjectile__o *pSVar2;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this_00;
  int index;
  System_Nullable_Vector2Int__Fields aSStack_28 [2];
  
  aSStack_28[0].hasValue = false;
  aSStack_28[0]._1_3_ = 0;
  aSStack_28[0].value.fields.m_X = 0;
  aSStack_28[0].value.fields.m_Y = 0;
  System_Nullable<GridCellId>___ctor
            ((System_Nullable_Vector2Int__o *)aSStack_28,
             (UnityEngine_Vector2Int_o)damageRange.fields,_Method_System_Nullable<Vector2>__ctor__);
  pSVar2 = this->_activeProjectiles;
  this->_lastSetDamageRangeOverride.fields.hasValue = aSStack_28[0].hasValue;
  *(undefined3 *)&this->_lastSetDamageRangeOverride.fields.field_0x1 =
       aSStack_28[0]._1_3_;
  this->_lastSetDamageRangeOverride.fields.value.fields.x =
       (float)aSStack_28[0].value.fields.m_X;
  this->_lastSetDamageRangeOverride.fields.value.fields.y =
       (float)aSStack_28[0].value.fields.m_Y;
  if (pSVar2 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) {
    return;
  }
  pSVar2 = this->_activeProjectiles;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return;
    }
    pSVar2 = this->_activeProjectiles;
    if ((pSVar2 == (System_Collections_Generic_List_AEICProjectile__o *)0x0) ||
       (__this_00 = (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,index,
                               _Method_System_Collections_Generic_List<AEICProjectile>_get_Item__),
       __this_00 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)) break;
    World_Evolutions_Abilities_Attacks_AttackArea__SetDamage
              (__this_00,damageRange);
    pSVar2 = this->_activeProjectiles;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_AEICProjectile__o *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef780


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar5;
  UnityEngine_Events_UnityAction_Health__array *pUVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  UnityEngine_Events_UnityAction_Health__o **ppUVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar13 = _Method_System_Collections_Generic_List<UnityAction<Health>>_Add__;
  pSVar5 = this->_onDamaged;
  if (pSVar5 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
code_r0x0001806ef822:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto code_r0x0001806ef822;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pUVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pUVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar6->m_Items[(int)uVar3] = onDamaged;
    ppUVar10 = pUVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pUVar6->max_length < (int)uVar11) {
    if (pUVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pUVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pUVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pUVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pUVar6->m_Items[(int)uVar3] = onDamaged;
  ppUVar10 = pUVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppUVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppUVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x6f05e0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar2;
  UnityEngine_Events_UnityAction_Health__array *pUVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pSVar2 = this->_onDamaged;
  if (pSVar2 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)onDamaged,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                _Method_System_Collections_Generic_List<UnityAction<Health>>_Remove__
                                + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pUVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pUVar3,uVar5 + 1,(System_Array_o *)pUVar3,uVar5,
                       iVar6 - uVar5);
  }
  pUVar3 = (pSVar2->fields)._items;
  if (pUVar3 != (UnityEngine_Events_UnityAction_Health__array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pUVar3->max_length) {
      pUVar3->m_Items[(int)uVar5] = (UnityEngine_Events_UnityAction_Health__o *)0x0;
      func_0x00018044ee10(pUVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ef830


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark__OnDealtDamage
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  System_Collections_Generic_List_UnityAction_Health___o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  
  index = 0;
  pSVar1 = this->_onDamaged;
  while (pSVar1 != (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_onDamaged;
    if (pSVar1 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<UnityAction<Health>>_get_Item__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      (*(code *)pIVar3[1].monitor)(pIVar3[4].klass,health,pIVar3[2].monitor);
    }
    index = index + 1;
    pSVar1 = this->_onDamaged;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f0700


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
                *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  System_Collections_Generic_List_AEICProjectile__o *__this_01;
  Helpers_Events_EventBinder_o *pHVar5;
  System_Collections_Generic_List_UnityAction_Health___o *__this_02;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  UnityEngine_Vector3_array *pUVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde77e == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AEICProjectile>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AEICProjectile>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 );
    cRam0000000184bde77e = '\x01';
  }
  this->_pincerRandRadiusOffset.fields.x = 0.0;
  this->_pincerRandRadiusOffset.fields.y = 2.0;
  this->_maxSimultaneousPincersAllowed = 2;
  this->_initialAttackDelayRange.fields.x = 0.5;
  this->_initialAttackDelayRange.fields.y = 1.8;
  this->_delayBetweenAttacksRange.fields.x = 1.0;
  this->_delayBetweenAttacksRange.fields.y = 2.0;
  this->_minDistanceBetweenActiveAttacks = 2.0;
  this->_maxDistanceFromSandsharkToPincer = 20.0;
  __this_01 = (System_Collections_Generic_List_AEICProjectile__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AEICProjectile>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<AEICProjectile>__ctor__);
  this->_activeProjectiles = __this_01;
  func_0x00018044ee10(&this->_activeProjectiles);
  pHVar5 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar5);
  this->_projectileEventBinder = pHVar5;
  func_0x00018044ee10(&this->_projectileEventBinder,pHVar5);
  this->_sizeModifier = 1.0;
  __this_02 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->_onDamaged = __this_02;
  func_0x00018044ee10(&this->_onDamaged);
  if (*(int *)&(
               World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
               ->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  this->super._duration.fields.x = 5.0;
  this->super._duration.fields.y = 10.0;
  this->super._defaultMagnetismStrength = 1.3;
  this->super._allowStrongerMagnetismWhenPointingWrongWay = true;
  this->super._minDotProductBeforeUnapplyingStrongerMagnetism = -0.2;
  this->super._pointingWrongWayMagnetismStrength = 3.0;
  this->super._minSpeed = 5.0;
  this->super._maxSpeed = 15.0;
  this->super._accelerationSpeedPerSecond = 2.0;
  this->super._deaccelerationSpeedPerSecond = 4.0;
  this->super._maxTerrainAdaptationSpeedRemovalPercentage = 0.5;
  this->super._minDotProductAngleNeededToAccelerate = 0.7;
  this->super._maxDotProductAngleNeededToDeccelerate = 0.4;
  this->super._distanceToNextPathPointBeforeMovingToNext = 1.5;
  this->super._minTimeToBounceOffObstacles = 0.2;
  this->super._collisionPointsNeededToStopRolling = 3.0;
  this->super._collisionPointsForHittingPlayer = 2.0;
  this->super._collisionPointsForRegularEnemy = 0.5;
  this->super._collisionPointsForAlphaEnemy = 0.5;
  this->super._collisionPointsForBoss = 0.5;
  this->super._collisionPointsForShellephantBoss = 0.2;
  this->super._collisionPointsForShellephantBabyBoss = 0.1;
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->super._onAttackStarted = pUVar6;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->super._onAttackFinished = pUVar6;
  func_0x00018044ee10(&this->super._onAttackFinished,pUVar6);
  pUVar7 = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,0x14);
  this->super._reusableCorners = pUVar7;
  func_0x00018044ee10(&this->super._reusableCorners);
  pHVar5 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar5);
  this->super._eventBinder = pHVar5;
  func_0x00018044ee10(&this->super._eventBinder);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super.super._TimeLastUsed_k__BackingField = -100.0;
  this->super.super.DurationToAffectMovementSpeed = 0.5;
  this->super.super.IsConsideredAnActualAttack = true;
  this->super.super.AttackCooldown = 1.0;
  this->super.super.AllOtherAttacksCooldown = 0.5;
  this->super.super._stoppingDistanceRange.fields.x = 0.0;
  this->super.super._stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.super.OnAttackInitialized,__this_00,in_R8,in_R9,
                      unaff_RDI);
  this->super.super.super.WeaponCurrentlyActive = true;
  this->super.super.super.InputAuthorized = true;
  this->super.super.super.TriggerMode = 1;
  this->super.super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.super.BurstLength = 3;
  this->super.super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.super.MagazineSize = 0x1e;
  this->super.super.super.ReloadTime = 2.0;
  this->super.super.super.AmmoConsumedPerShot = 1;
  this->super.super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super.super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.super.WeaponShouldFlip = true;
  this->super.super.super._movementMultiplierStorage = 1.0;
  this->super.super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6f0640


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark___cctor
               (MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_IAttackableEntity__o *__this;
  System_Collections_Generic_List_IAttackableEntity__o **ppSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bde77f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
                 );
    il2cpp_init_metadata(&Str_Active);
    cRam0000000184bde77f = '\x01';
  }
  iVar3 = UnityEngine_Animator__StringToHash(_Str_Active);
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
  ->static_fields->IS_ACTIVE_ANIM_PARAM = iVar3;
  __this = (System_Collections_Generic_List_IAttackableEntity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
  ->static_fields->_reusableAttackableEntities = __this;
  ppSVar4 = &World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_TypeInfo
             ->static_fields->_reusableAttackableEntities;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


