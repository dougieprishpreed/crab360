// RVA 0x69d550


System_String_o *
World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o *__this,
          MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *pSVar7;
  System_String_o *pSVar8;
  
  pWVar2 = this->super._attack;
  if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
     ((pWVar2->fields)._StatCharacterOwner_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0)) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  pSVar4 = (System_String_o *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
  pSVar8 = _Str__AddStatusWhileExecutingAttack_AttackReactor;
  if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
    if ((_Str__AddStatusWhileExecutingAttack_AttackReactor != (System_String_o *)0x0) &&
       ((_Str__AddStatusWhileExecutingAttack_AttackReactor->fields)._stringLength != 0)) {
      return _Str__AddStatusWhileExecutingAttack_AttackReactor;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__AddStatusWhileExecutingAttack_AttackReactor == (System_String_o *)0x0) ||
     ((_Str__AddStatusWhileExecutingAttack_AttackReactor->fields)._stringLength == 0)) {
    return pSVar4;
  }
  iVar1 = (pSVar4->fields)._stringLength;
  pSVar5 = (System_String_o *)
           func_0x000180474550((_Str__AddStatusWhileExecutingAttack_AttackReactor->fields).
                               _stringLength + iVar1,
                               _Str__AddStatusWhileExecutingAttack_AttackReactor,0);
  if (pSVar5 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  if ((pSVar4->fields)._stringLength <= (pSVar5->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar5->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
               (pSVar4->fields)._stringLength * 2);
    if ((pSVar8->fields)._stringLength <= (pSVar5->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar5->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar8->fields)._firstChar,(pSVar8->fields)._stringLength * 2);
      return pSVar5;
    }
    uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
    System_IndexOutOfRangeException___ctor(pSVar7);
    uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar7,uVar6);
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
  System_IndexOutOfRangeException___ctor(pSVar7);
  uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar7,uVar6);
  pcVar3 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar3)();
  return pSVar8;
}


// RVA 0x69d120


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__OnAttackInitialized
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar5;
  code *pcVar6;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_Weapon_WeaponStates__c *pMVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if (cRam0000000184bde4b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_OnWeaponStateChanged__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                 );
    cRam0000000184bde4b2 = '\x01';
  }
  pWVar4 = this->super._attack;
  if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
     (pMVar5 = (pWVar4->fields).super.WeaponState,
     pMVar5 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar9 = (pMVar5->fields).OnStateChange;
  pSVar8 = (System_Delegate_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                              );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pSVar8 = System_Delegate__Combine((System_Delegate_o *)pMVar9,pSVar8);
  pMVar7 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
  if (pSVar8 == (System_Delegate_o *)0x0) {
    (pMVar5->fields).OnStateChange =
         (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
  }
  else {
    pMVar9 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
             func_0x00018044ee30(pSVar8,
                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                );
    if (pMVar9 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
      FUN_18044ee50(pSVar8,pMVar7);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    (pMVar5->fields).OnStateChange = pMVar9;
    pMVar7 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
    lVar10 = func_0x00018044ee30(pSVar8,
                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                );
    if (lVar10 == 0) {
      FUN_18044ee50(pSVar8,pMVar7);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  ppMVar1 = &(pMVar5->fields).OnStateChange;
  if (_DAT_184bfa5b8 != 0) {
    uVar11 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
      LOCK();
      bVar12 = uVar3 == *puVar2;
      if (bVar12) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar12);
  }
  return;
}


// RVA 0x69d230


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__OnDisable
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  code *pcVar3;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_Weapon_WeaponStates__c *pMVar4;
  bool bVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar7;
  longlong lVar8;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde4b3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_OnWeaponStateChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                 );
    cRam0000000184bde4b3 = '\x01';
  }
  pWVar1 = this->super._attack;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pWVar1 = this->super._attack;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto code_r0x00018069d3da;
    if ((pWVar1->fields).super.WeaponState !=
        (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      pMVar2 = (pWVar1->fields).super.WeaponState;
      pMVar7 = (pMVar2->fields).OnStateChange;
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                  );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pSVar6 = System_Delegate__Remove((System_Delegate_o *)pMVar7,pSVar6);
      pMVar4 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
      if (pSVar6 == (System_Delegate_o *)0x0) {
        (pMVar2->fields).OnStateChange =
             (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
        lVar8 = 0;
      }
      else {
        pMVar7 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                 func_0x00018044ee30(pSVar6,
                                     MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                    );
        if (pMVar7 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
          FUN_18044ee50(pSVar6,pMVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pMVar2->fields).OnStateChange = pMVar7;
        pMVar4 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
        lVar8 = func_0x00018044ee30(pSVar6,
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                   );
        if (lVar8 == 0) {
          FUN_18044ee50(pSVar6,pMVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar2->fields).OnStateChange,lVar8);
    }
  }
  if (this->_removeStatusOnDisable != false) {
    pWVar1 = this->super._attack;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
code_r0x00018069d3da:
      /*NullRef*/ THROW();
      return;
    }
    if ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__RemoveStatus
                  (__this);
      }
    }
  }
  return;
}


// RVA 0x69d400


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__OnWeaponStateChanged
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  uint uVar1;
  uint arg0;
  int32_t key;
  Helpers_Events_Event_uint__o *__this_00;
  World_TargetCursor_o *__this_01;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  UnityEngine_Animator_o *pUVar10;
  World_Characters_AMovementController_o *__this_02;
  World_AI_AIDetectionController_o *__this_03;
  UnityEngine_Transform_o *pUVar11;
  World_Statuses_IStatusChanger_o *statusChanger;
  System_Collections_Generic_HashSet_object__o *pSVar12;
  World_Statuses_StatusController_o *pWVar13;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  pWVar3 = this->super._attack;
  if ((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (pMVar4 = (pWVar3->fields).super.WeaponState,
     pMVar4 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
    iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
    if (iVar9 != this->_stateToAddStatus) {
      if (iVar9 != this->_stateToRemoveStatus) {
        return;
      }
      pWVar3 = this->super._attack;
      if (((pWVar3 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
          ((pWVar3->fields)._StatCharacterOwner_k__BackingField ==
           (World_Characters_IStatCharacter_o *)0x0)) ||
         (pWVar13 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         pWVar13 == (World_Statuses_StatusController_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      key = this->_status;
      if (DAT_184bddd67 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      ,key,__this,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        DAT_184bddd67 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar12 = (System_Collections_Generic_HashSet_object__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar12,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar13->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar12;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar7) {
          return;
        }
        if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
           (System_Collections_Generic_HashSet<object>__Remove
                      (apSStackX_8[0],(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
           apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
          if (0 < (apSStackX_8[0]->fields)._count) {
            return;
          }
          World_Statuses_StatusController__DoRemoveStatus(pWVar13,key);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    pWVar3 = this->super._attack;
    if (((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
        ((pWVar3->fields)._StatCharacterOwner_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0)) &&
       (pWVar13 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       pWVar13 != (World_Statuses_StatusController_o *)0x0)) {
      arg0 = this->_status;
      if (DAT_184bddd66 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                      arg0,__this,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
        DAT_184bddd66 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar12 = (System_Collections_Generic_HashSet_object__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar12,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar13->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar12;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar7) {
          pSVar12 = (System_Collections_Generic_HashSet_object__o *)
                    func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo)
          ;
          System_Collections_Generic_HashSet<object>___ctor
                    (pSVar12,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          pSVar2 = (pWVar13->fields)._appliedStatusChanges;
          apSStackX_8[0] = pSVar12;
          if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                         *)0x0) goto LAB_1805ee9fb;
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                     (Il2CppObject *)pSVar12,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                    );
        }
        if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (apSStackX_8[0],(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          uVar1 = (pWVar13->fields)._CurrentStatus_k__BackingField;
          uVar8 = arg0 | uVar1;
          (pWVar13->fields)._CurrentStatus_k__BackingField = uVar8;
          if (uVar1 != uVar8) {
            World_Statuses_StatusController__UpdateStatus(pWVar13,arg0);
            if (arg0 == 4) {
              if ((pWVar13->fields)._character == (World_Characters_IStatCharacter_o *)0x0)
              goto LAB_1805ee9fb;
              pUVar10 = (UnityEngine_Animator_o *)
                        FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
              if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
              }
              if (((pUVar10 == (UnityEngine_Animator_o *)0x0) ||
                  (UnityEngine_Animator__SetBool
                             (pUVar10,World_Statuses_StatusController_TypeInfo->static_fields->
                                      IS_STUNNED_ANIM_HASH,true),
                  (pWVar13->fields)._character == (World_Characters_IStatCharacter_o *)0x0)) ||
                 (__this_02 = (World_Characters_AMovementController_o *)
                              FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
                 __this_02 == (World_Characters_AMovementController_o *)0x0)) goto LAB_1805ee9fb;
              World_Characters_AMovementController__DisableMovement
                        (__this_02,
                         (World_Characters_Enemies_Navigation_IMovementDisabler_o *)pWVar13);
            }
            __this_00 = (Helpers_Events_Event_uint__o *)(pWVar13->fields).OnStatusAdded;
            if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
              Helpers_Events_Event<int>__Invoke
                        (__this_00,arg0,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
            }
          }
          if (arg0 == 8) {
            __this_03 = (World_AI_AIDetectionController_o *)
                        UnityEngine_Component__GetComponentInParent<object>
                                  ((UnityEngine_Component_o *)pWVar13,
                                   _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                                  );
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
            bVar7 = false;
            if (bVar6) {
              if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1805ee9fb;
              bVar6 = World_AI_AIDetectionController__get_IsCharmed(__this_03);
              bVar7 = false;
              if (bVar6) {
                bVar7 = World_AI_AIDetectionController__get_IsCharmedByPlayer
                                  (__this_03);
              }
            }
            __this_01 = (pWVar13->fields)._charmedTracker;
            if (bVar7 == false) {
              if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
              World_TargetCursor__StopTracking(__this_01,false);
            }
            else {
              if (((__this_01 == (World_TargetCursor_o *)0x0) ||
                  (pUVar11 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)__this_01),
                  pUVar11 == (UnityEngine_Transform_o *)0x0)) ||
                 (pUVar11 = UnityEngine_Transform__get_parent(pUVar11),
                 __this_01 == (World_TargetCursor_o *)0x0)) goto LAB_1805ee9fb;
              World_TargetCursor__SetTarget(__this_01,pUVar11);
              if (((pWVar13->fields)._CurrentStatus_k__BackingField & 0x100U) != 0) {
                statusChanger = (World_Statuses_IStatusChanger_o *)FUN_1805a2f60(0);
                World_Statuses_StatusController__RemoveStatus
                          (pWVar13,0x100,statusChanger);
              }
            }
            pUVar10 = (pWVar13->fields)._charmedAnimator;
            if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
            }
            if (pUVar10 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
            UnityEngine_Animator__SetBool
                      (pUVar10,World_Statuses_StatusController_TypeInfo->static_fields->
                               CHARMED_BY_BOSS_ANIM_HASH,(bool)(bVar7 ^ 1));
          }
          return;
        }
      }
LAB_1805ee9fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d0b0


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__AddStatus
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  uint uVar1;
  uint arg0;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  Helpers_Events_Event_uint__o *__this_00;
  World_TargetCursor_o *__this_01;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  System_Collections_Generic_HashSet_object__o *pSVar8;
  UnityEngine_Animator_o *pUVar9;
  World_Characters_AMovementController_o *__this_02;
  World_AI_AIDetectionController_o *__this_03;
  UnityEngine_Transform_o *pUVar10;
  World_Statuses_IStatusChanger_o *statusChanger;
  World_Statuses_StatusController_o *__this_04;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  pWVar3 = this->super._attack;
  if ((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar3->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    __this_04 = (World_Statuses_StatusController_o *)
                FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (__this_04 != (World_Statuses_StatusController_o *)0x0) {
      arg0 = this->_status;
      if (DAT_184bddd66 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                      arg0,__this,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
        DAT_184bddd66 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      pSVar8 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar8,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (__this_04->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar8;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar5) {
          pSVar8 = (System_Collections_Generic_HashSet_object__o *)
                   func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
          System_Collections_Generic_HashSet<object>___ctor
                    (pSVar8,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          pSVar2 = (__this_04->fields)._appliedStatusChanges;
          apSStackX_8[0] = pSVar8;
          if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                         *)0x0) goto LAB_1805ee9fb;
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                     (Il2CppObject *)pSVar8,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                    );
        }
        if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (apSStackX_8[0],(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          uVar1 = (__this_04->fields)._CurrentStatus_k__BackingField;
          uVar7 = arg0 | uVar1;
          (__this_04->fields)._CurrentStatus_k__BackingField = uVar7;
          if (uVar1 != uVar7) {
            World_Statuses_StatusController__UpdateStatus(__this_04,arg0);
            if (arg0 == 4) {
              if ((__this_04->fields)._character == (World_Characters_IStatCharacter_o *)0x0)
              goto LAB_1805ee9fb;
              pUVar9 = (UnityEngine_Animator_o *)
                       FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
              if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
              }
              if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
              UnityEngine_Animator__SetBool
                        (pUVar9,World_Statuses_StatusController_TypeInfo->static_fields->
                                IS_STUNNED_ANIM_HASH,true);
              if ((__this_04->fields)._character == (World_Characters_IStatCharacter_o *)0x0)
              goto LAB_1805ee9fb;
              __this_02 = (World_Characters_AMovementController_o *)
                          FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo);
              if (__this_02 == (World_Characters_AMovementController_o *)0x0) goto LAB_1805ee9fb;
              World_Characters_AMovementController__DisableMovement
                        (__this_02,
                         (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_04);
            }
            __this_00 = (Helpers_Events_Event_uint__o *)(__this_04->fields).OnStatusAdded;
            if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
              Helpers_Events_Event<int>__Invoke
                        (__this_00,arg0,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
            }
          }
          if (arg0 == 8) {
            __this_03 = (World_AI_AIDetectionController_o *)
                        UnityEngine_Component__GetComponentInParent<object>
                                  ((UnityEngine_Component_o *)__this_04,
                                   _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                                  );
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
            bVar5 = false;
            if (bVar6) {
              if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1805ee9fb;
              bVar6 = World_AI_AIDetectionController__get_IsCharmed(__this_03);
              bVar5 = false;
              if (bVar6) {
                bVar5 = World_AI_AIDetectionController__get_IsCharmedByPlayer
                                  (__this_03);
              }
            }
            __this_01 = (__this_04->fields)._charmedTracker;
            if (bVar5 == false) {
              if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
              World_TargetCursor__StopTracking(__this_01,false);
            }
            else {
              if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ee9fb;
              pUVar10 = UnityEngine_Transform__get_parent(pUVar10);
              if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
              World_TargetCursor__SetTarget(__this_01,pUVar10);
              if (((__this_04->fields)._CurrentStatus_k__BackingField & 0x100U) != 0) {
                statusChanger = (World_Statuses_IStatusChanger_o *)FUN_1805a2f60(0);
                World_Statuses_StatusController__RemoveStatus
                          (__this_04,0x100,statusChanger);
              }
            }
            pUVar9 = (__this_04->fields)._charmedAnimator;
            if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
            }
            if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
            UnityEngine_Animator__SetBool
                      (pUVar9,World_Statuses_StatusController_TypeInfo->static_fields->
                              CHARMED_BY_BOSS_ANIM_HASH,(bool)(bVar5 ^ 1));
          }
          return;
        }
      }
LAB_1805ee9fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d4c0


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor__RemoveStatus
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_HashSet_object__o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  pWVar1 = this->super._attack;
  if (((pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
      ((pWVar1->fields)._StatCharacterOwner_k__BackingField ==
       (World_Characters_IStatCharacter_o *)0x0)) ||
     (__this_02 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
     __this_02 == (World_Statuses_StatusController_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  key = this->_status;
  if (DAT_184bddd67 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                  ,key,__this,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    DAT_184bddd67 = '\x01';
  }
  apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
  __this_00 = (__this_02->fields)._appliedStatusChanges;
  apSStackX_8[0] = __this_01;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                       (Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
       (System_Collections_Generic_HashSet<object>__Remove
                  (apSStackX_8[0],(Il2CppObject *)__this,
                   _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
       apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
      if (0 < (apSStackX_8[0]->fields)._count) {
        return;
      }
      World_Statuses_StatusController__DoRemoveStatus(__this_02,key);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69d530


void World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor___ctor
               (World_Evolutions_Abilities_Attacks_AddStatusWhileExecutingAttack_AttackReactor_o
                *__this,MethodInfo *method)

{
  this->_removeStatusOnDisable = true;
  this->_stateToAddStatus = 3;
  this->_stateToRemoveStatus = 5;
  return;
}


