// RVA 0x6b05b0


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__Start
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *pWVar5;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar6;
  code *pcVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_Weapon_WeaponStates__c *pMVar8;
  undefined8 uVar9;
  System_Delegate_o *pSVar10;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar11;
  longlong lVar12;
  ulonglong uVar13;
  bool bVar14;
  
  if (cRam0000000184bde4c2 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_OnDamagedEntity__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_OnLinkedWeaponStateChanged__
                 );
    cRam0000000184bde4c2 = '\x01';
  }
  pWVar4 = this->_waveAttack;
  if (pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
    (*(pWVar4->klass->vtable)._14_Initialization.methodPtr)
              (pWVar4,(pWVar4->klass->vtable)._14_Initialization.method);
    pWVar5 = this->_linkedAttack;
    uVar9 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar5 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
      (*(pWVar5->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar5,uVar9,(pWVar5->klass->vtable)._61_ListenForHitHealthDamageable.method);
      pWVar5 = this->_linkedAttack;
      if ((pWVar5 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) &&
         (pMVar6 = (pWVar5->fields).super.super.WeaponState,
         pMVar6 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
        pMVar11 = (pMVar6->fields).OnStateChange;
        pSVar10 = (System_Delegate_o *)
                  func_0x00018044fd60(
                                     MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                     );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar10 = System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar10);
        pMVar8 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
        if (pSVar10 == (System_Delegate_o *)0x0) {
          (pMVar6->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
        }
        else {
          pMVar11 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                    func_0x00018044ee30(pSVar10,
                                        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                       );
          if (pMVar11 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar10,pMVar8);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pMVar6->fields).OnStateChange = pMVar11;
          pMVar8 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
          lVar12 = func_0x00018044ee30(pSVar10,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                      );
          if (lVar12 == 0) {
            FUN_18044ee50(pSVar10,pMVar8);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        ppMVar1 = &(pMVar6->fields).OnStateChange;
        if (_DAT_184bfa5b8 != 0) {
          uVar13 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
          do {
            uVar3 = *(ulonglong *)(uVar13 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar13 * 8 + 0x184c42760);
            LOCK();
            bVar14 = uVar3 == *puVar2;
            if (bVar14) {
              *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar14);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b0020


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__OnDestroy
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if (cRam0000000184bde4c3 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_OnDamagedEntity__
                 );
    cRam0000000184bde4c3 = '\x01';
  }
  pWVar1 = this->_linkedAttack;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_linkedAttack;
    uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
  }
  return;
}


// RVA 0x6b0550


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__OnLinkedWeaponStateChanged
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar3;
  Il2CppClass *pIVar4;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *pWVar6;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields value;
  UnityEngine_Vector2Int_Fields UVar9;
  UnityEngine_Vector2Int_Fields UVar10;
  bool bVar11;
  float extraout_EAX;
  float extraout_EAX_00;
  int32_t iVar12;
  int iVar13;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar15;
  float extraout_var;
  UnityEngine_Vector3_o *pUVar16;
  float extraout_var_00;
  World_MapGeneration_MapGenerator_o *__this_02;
  World_MapGeneration_GridCellId_o gridCellId;
  MethodInfo *method_00;
  float fVar17;
  float in_XMM1_Da;
  float fVar18;
  float fVar19;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector2Int_Fields UStack_78;
  float fStack_70;
  UnityEngine_Vector3_o aUStack_68 [4];
  undefined *puStack_30;
  
  pWVar6 = this->_linkedAttack;
  if ((pWVar6 == (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) ||
     (pMVar7 = (pWVar6->fields).super.super.WeaponState,
     pMVar7 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
    puStack_30 = &UNK_1806b05ac;
    /*NullRef*/ THROW();
    return;
  }
  puStack_30 = &UNK_1806b057e;
  iVar13 = (*(pMVar7->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar7,(pMVar7->klass->vtable)._8_get_CurrentState.method);
  if (iVar13 == 1) {
    this->_didDamageAnything = false;
    return;
  }
  if (iVar13 != 5) {
    return;
  }
  if (this->_didDamageAnything != false) {
    return;
  }
  bVar11 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar11) {
    return;
  }
  bVar11 = AMonoBehaviourSingleton<object>__get_IsSpawned
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar11) {
    return;
  }
  pWVar6 = this->_linkedAttack;
  this->_didDamageAnything = false;
  if (pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
    pUVar1 = &(pWVar6->fields)._LastDeployedPosition_k__BackingField;
    fVar17 = (pUVar1->fields).x;
    fVar2 = (pWVar6->fields)._LastDeployedPosition_k__BackingField.fields.y;
    UVar10 = *(UnityEngine_Vector2Int_Fields *)&pUVar1->fields;
    UVar9 = *(UnityEngine_Vector2Int_Fields *)&pUVar1->fields;
    value = pUVar1->fields;
    x = (UnityEngine_Object_o *)(*(pWVar6->klass->vtable)._6_get_Owner.methodPtr)(pWVar6);
    bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      if ((x == (UnityEngine_Object_o *)0x0) ||
         (__this_00 = (MoreMountains_TopDownEngine_Health_o *)x[3].fields.m_CachedPtr,
         __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x0001806b0542;
      bVar11 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar11) {
        return;
      }
    }
    pWVar3 = this->_waveAttack;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
      (*(pWVar3->klass->vtable)._17_SetOwner.methodPtr)();
      pWVar3 = this->_waveAttack;
      if ((pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) &&
         (pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar3),
         pUVar14 != (UnityEngine_Transform_o *)0x0)) {
        fStack_70 = 0.0;
        UStack_78 = UVar9;
        UnityEngine_Transform__set_position
                  (pUVar14,(UnityEngine_Vector3_o *)&UStack_78);
        pWVar6 = this->_linkedAttack;
        if ((pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) &&
           ((((pWVar6->fields).super._StatCharacterOwner_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0 &&
             (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
             __this_01 != (UnityEngine_GameObject_o *)0x0)) &&
            (pIVar15 = UnityEngine_GameObject__GetComponent<object>
                                 (__this_01,
                                  _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__
                                 ), pIVar15 != (Il2CppObject *)0x0)))) {
          pIVar4 = pIVar15[0x20].klass;
          FUN_18060cb10(0);
          fVar19 = extraout_var;
          fVar18 = extraout_EAX;
          fStackX_8 = extraout_EAX;
          fStackX_c = extraout_var;
          if (pIVar4 != (Il2CppClass *)0x0) {
            pUVar14 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806b0542;
            method_00 = (MethodInfo *)0x0;
            pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar14);
            fStackX_8 = (pUVar16->fields).x - fVar17;
            fStackX_c = (pUVar16->fields).y - fVar2;
            FUN_1805f2170(&fStackX_8,0);
            fStackX_8 = extraout_EAX_00;
            fStackX_c = extraout_var_00;
            UStackX_18 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                                   ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                    method_00);
            fVar17 = extraout_EAX_00 - UStackX_18.x;
            fVar19 = extraout_var;
            if (9.9999994e-11 <=
                (fStackX_c - UStackX_18.y) * (fStackX_c - UStackX_18.y) + fVar17 * fVar17) {
              fVar19 = fStackX_c;
              fVar18 = extraout_EAX_00;
            }
          }
          __this_02 = (World_MapGeneration_MapGenerator_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
          if (__this_02 != (World_MapGeneration_MapGenerator_o *)0x0) {
            fStack_70 = 0.0;
            UStack_78 = UVar10;
            gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                   (__this_02,(UnityEngine_Vector3_o *)&UStack_78)
            ;
            iVar12 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                               (__this_02,gridCellId);
            if (iVar12 != 3) {
              World_MapGeneration_MapGenerator__TerraformSingleCell
                        (__this_02,gridCellId,3);
              World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__CreateNeighbouringStones
                        (__this,gridCellId);
              return;
            }
            pWVar3 = this->_waveAttack;
            UStack_78.m_X = 0;
            UStack_78.m_Y = 0;
            fStack_70 = 0.0;
            System_Nullable<GridCellId>___ctor
                      ((System_Nullable_Vector2Int__o *)&UStack_78,(UnityEngine_Vector2Int_o)value,
                       _Method_System_Nullable<Vector2>__ctor__);
            if (pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
              *(UnityEngine_Vector2Int_Fields *)&(pWVar3->fields)._forcedSpawnPosition.fields =
                   UStack_78;
              (pWVar3->fields)._forcedSpawnPosition.fields.value.fields.y = fStack_70;
              pWVar3 = this->_waveAttack;
              if ((pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) &&
                 (pMVar5 = (pWVar3->fields).super.super._weaponAim,
                 pMVar5 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0)) {
                aUStack_68[0].fields.z = 0.0;
                aUStack_68[0].fields.x = fVar18;
                aUStack_68[0].fields.y = fVar19;
                (*(pMVar5->klass->vtable)._17_SetCurrentAim.methodPtr)
                          (pMVar5,aUStack_68,0,(pMVar5->klass->vtable)._17_SetCurrentAim.method);
                pWVar3 = this->_waveAttack;
                if (pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                  (*(pWVar3->klass->vtable)._18_WeaponInputStart.methodPtr)
                            (pWVar3,(pWVar3->klass->vtable)._18_WeaponInputStart.method);
                  return;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x0001806b0542:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b00f0


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__OnEnable
               (Unity_VisualScripting_Recursion_T__o *__this,MethodInfo_6B00F0 *method)

{
  this->disposed = false;
  return;
}


// RVA 0x6b0100


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__OnFinishedAttack
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *pWVar3;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar4;
  Il2CppClass *pIVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  code *pcVar7;
  UnityEngine_Vector2_Fields value;
  UnityEngine_Vector2Int_Fields UVar8;
  UnityEngine_Vector2Int_Fields UVar9;
  bool bVar10;
  float extraout_EAX;
  float extraout_EAX_00;
  int32_t iVar11;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar13;
  float extraout_var;
  UnityEngine_Vector3_o *pUVar14;
  float extraout_var_00;
  UnityEngine_Vector2_o UVar15;
  World_MapGeneration_MapGenerator_o *__this_02;
  World_MapGeneration_GridCellId_o gridCellId;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_8;
  float fStackX_c;
  float fStackX_1c;
  UnityEngine_Vector2Int_Fields UStack_78;
  float fStack_70;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (this->_didDamageAnything != false) {
    return;
  }
  bVar10 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar10) {
    return;
  }
  bVar10 = AMonoBehaviourSingleton<object>__get_IsSpawned
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar10) {
    return;
  }
  pWVar3 = this->_linkedAttack;
  this->_didDamageAnything = false;
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
    pUVar1 = &(pWVar3->fields)._LastDeployedPosition_k__BackingField;
    fVar16 = (pUVar1->fields).x;
    fVar2 = (pWVar3->fields)._LastDeployedPosition_k__BackingField.fields.y;
    UVar9 = *(UnityEngine_Vector2Int_Fields *)&pUVar1->fields;
    UVar8 = *(UnityEngine_Vector2Int_Fields *)&pUVar1->fields;
    value = pUVar1->fields;
    x = (UnityEngine_Object_o *)(*(pWVar3->klass->vtable)._6_get_Owner.methodPtr)(pWVar3);
    bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      if ((x == (UnityEngine_Object_o *)0x0) ||
         (__this_00 = (MoreMountains_TopDownEngine_Health_o *)x[3].fields.m_CachedPtr,
         __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x0001806b0542;
      bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar10) {
        return;
      }
    }
    pWVar4 = this->_waveAttack;
    if (pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
      (*(pWVar4->klass->vtable)._17_SetOwner.methodPtr)();
      pWVar4 = this->_waveAttack;
      if ((pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar4),
         pUVar12 != (UnityEngine_Transform_o *)0x0)) {
        fStack_70 = 0.0;
        UStack_78 = UVar8;
        UnityEngine_Transform__set_position
                  (pUVar12,(UnityEngine_Vector3_o *)&UStack_78);
        pWVar3 = this->_linkedAttack;
        if ((pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) &&
           ((((pWVar3->fields).super._StatCharacterOwner_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0 &&
             (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
             __this_01 != (UnityEngine_GameObject_o *)0x0)) &&
            (pIVar13 = UnityEngine_GameObject__GetComponent<object>
                                 (__this_01,
                                  _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__
                                 ), pIVar13 != (Il2CppObject *)0x0)))) {
          pIVar5 = pIVar13[0x20].klass;
          FUN_18060cb10(0);
          fVar18 = extraout_var;
          fVar17 = extraout_EAX;
          fStackX_8 = extraout_EAX;
          fStackX_c = extraout_var;
          if (pIVar5 != (Il2CppClass *)0x0) {
            pUVar12 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
            if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806b0542;
            method_00 = (MethodInfo *)0x0;
            pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar12);
            fStackX_8 = (pUVar14->fields).x - fVar16;
            fStackX_c = (pUVar14->fields).y - fVar2;
            FUN_1805f2170(&fStackX_8,0);
            fStackX_8 = extraout_EAX_00;
            fStackX_c = extraout_var_00;
            UVar15 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                               ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                method_00);
            fVar16 = extraout_EAX_00 - UVar15.fields.x;
            fStackX_1c = UVar15.fields.y;
            fVar18 = extraout_var;
            if (9.9999994e-11 <=
                (fStackX_c - fStackX_1c) * (fStackX_c - fStackX_1c) + fVar16 * fVar16) {
              fVar18 = fStackX_c;
              fVar17 = extraout_EAX_00;
            }
          }
          __this_02 = (World_MapGeneration_MapGenerator_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
          if (__this_02 != (World_MapGeneration_MapGenerator_o *)0x0) {
            fStack_70 = 0.0;
            UStack_78 = UVar9;
            gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                   (__this_02,(UnityEngine_Vector3_o *)&UStack_78)
            ;
            iVar11 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                               (__this_02,gridCellId);
            if (iVar11 != 3) {
              World_MapGeneration_MapGenerator__TerraformSingleCell
                        (__this_02,gridCellId,3);
              World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__CreateNeighbouringStones
                        (__this,gridCellId);
              return;
            }
            pWVar4 = this->_waveAttack;
            UStack_78.m_X = 0;
            UStack_78.m_Y = 0;
            fStack_70 = 0.0;
            System_Nullable<GridCellId>___ctor
                      ((System_Nullable_Vector2Int__o *)&UStack_78,(UnityEngine_Vector2Int_o)value,
                       _Method_System_Nullable<Vector2>__ctor__);
            if (pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
              *(UnityEngine_Vector2Int_Fields *)&(pWVar4->fields)._forcedSpawnPosition.fields =
                   UStack_78;
              (pWVar4->fields)._forcedSpawnPosition.fields.value.fields.y = fStack_70;
              pWVar4 = this->_waveAttack;
              if ((pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) &&
                 (pMVar6 = (pWVar4->fields).super.super._weaponAim,
                 pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0)) {
                aUStack_68[0].fields.z = 0.0;
                aUStack_68[0].fields.x = fVar17;
                aUStack_68[0].fields.y = fVar18;
                (*(pMVar6->klass->vtable)._17_SetCurrentAim.methodPtr)
                          (pMVar6,aUStack_68,0,(pMVar6->klass->vtable)._17_SetCurrentAim.method);
                pWVar4 = this->_waveAttack;
                if (pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
                  (*(pWVar4->klass->vtable)._18_WeaponInputStart.methodPtr)
                            (pWVar4,(pWVar4->klass->vtable)._18_WeaponInputStart.method);
                  return;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x0001806b0542:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6afca0


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__CreateNeighbouringStones
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,World_MapGeneration_GridCellId_o destroyedLandGridCellId,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_GridCellId__int__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  int32_t index;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  longlong lVar5;
  World_MapGeneration_GridCellId_o gridCellId;
  UnityEngine_Vector3_o *pUVar6;
  int tileZ;
  int tileX;
  int iStackX_14;
  int32_t aiStackX_20 [2];
  World_MapGeneration_GridCellId_Fields WStack_70;
  World_MapGeneration_MapElements_ThrowableStone_o *apWStack_68 [2];
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o UStack_48;
  
  WStack_70.X = 0;
  WStack_70.Y = 0;
  aiStackX_20[0] = 0;
  apWStack_68[0] = (World_MapGeneration_MapElements_ThrowableStone_o *)0x0;
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<GridCellId>__);
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  iVar3 = destroyedLandGridCellId.fields.X;
  tileX = iVar3 + -1;
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8);
  if (tileX <= iVar3 + 1) {
    iStackX_14 = destroyedLandGridCellId.fields.Y;
    do {
      for (tileZ = iStackX_14 + -1; tileZ <= iStackX_14 + 1; tileZ = tileZ + 1) {
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_70,tileX,tileZ);
        if ((WStack_70.X != iVar3) || (WStack_70.Y != iStackX_14)) {
          if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806affb8;
          iVar4 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                            (__this_00,(World_MapGeneration_GridCellId_o)WStack_70,(MethodInfo *)0x0
                            );
          if ((iVar4 != 3) && (iVar4 != 0)) {
            if (__this_01 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto code_r0x0001806affb8;
            FUN_180004de0(__this_01);
          }
        }
      }
      tileX = tileX + 1;
    } while (tileX <= iVar3 + 1);
  }
  iVar4 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2Int_o)
                     this->_numStonesToSpawnOnDestroyingLandRange.fields);
  if (0 < iVar4) {
    if (__this_01 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto code_r0x0001806affb8;
    do {
      if ((__this_01->fields)._size < 1) break;
      index = UnityEngine_Random__Range(0,(__this_01->fields)._size);
      gridCellId.fields =
           (World_MapGeneration_GridCellId_Fields)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)__this_01,index,
                      _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
      pUVar6 = World_MapGeneration_GridCellIdExt__GetRandomPositionWithinWorldBounds
                         (&UStack_48,gridCellId,
                          (UnityEngine_Vector2_o)this->_paddingToSpawnStonesWithin.fields
                          ,(SeededRandom_IRandomFloatProvider_o *)0x0);
      UStack_58.x = (pUVar6->fields).x;
      UStack_58.y = (pUVar6->fields).y;
      UStack_58.z = (pUVar6->fields).z;
      World_MapGeneration_MapElements_ThrowableStoneGenerator__TryGenerate
                ((UnityEngine_Vector3_o *)&UStack_58,apWStack_68,
                 (SeededRandom_IRandomIntProvider_o *)0x0);
      pSVar1 = this->_stonesSpawnedOnGridCells;
      if (pSVar1 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
      goto code_r0x0001806affb8;
      System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,gridCellId,
                 aiStackX_20,
                 _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__);
      pSVar1 = this->_stonesSpawnedOnGridCells;
      aiStackX_20[0] = aiStackX_20[0] + 1;
      if (pSVar1 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
      goto code_r0x0001806affb8;
      System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                (pSVar1,gridCellId,aiStackX_20[0],
                 _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__);
      if (this->_maxNumStonesToSpawnPerGridCell <= aiStackX_20[0]) {
        System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                  (__this_01,index,_Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
      }
      iVar4 = iVar4 + -1;
    } while (0 < iVar4);
  }
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            ((System_Collections_Generic_List_T__o *)__this_01,
             _Method_ListBasedSpawningPool_Return<GridCellId>__);
  pSVar1 = this->_stonesSpawnedOnGridCells;
  if (pSVar1 != (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<GridCellId__int>_Clear__);
    return;
  }
code_r0x0001806affb8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6affc0


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda__OnDamagedEntity
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MoreMountains_TopDownEngine_Health_o *damagedObject,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (damagedObject != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pIVar2 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)damagedObject,
                        _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    if (pIVar2 != (Il2CppObject *)0x0) {
      this->_didDamageAnything = true;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b0740


void World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda___ctor
               (World_Evolutions_Abilities_Attacks_WaveFollowupAttackReactor_TailAttack_Aquaconda_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_GridCellId__int__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxNumStonesToSpawnPerGridCell = 2;
  this->_paddingToSpawnStonesWithin.fields.x = 0.5;
  this->_paddingToSpawnStonesWithin.fields.y = 0.5;
  this->_numStonesToSpawnOnDestroyingLandRange.fields =
       (UnityEngine_Vector2Int_Fields)0x300000001;
  __this_00 = (System_Collections_Generic_Dictionary_GridCellId__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<GridCellId__int>_TypeInfo);
  System_Collections_Generic_Dictionary<GridCellId__int>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<GridCellId__int>__ctor__);
  this->_stonesSpawnedOnGridCells = __this_00;
  func_0x00018044ee10(&this->_stonesSpawnedOnGridCells,__this_00);
  return;
}


