// RVA 0x69d030


System_String_o *
World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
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
  pSVar8 = _Str__AddStatusWhileCharging_AttackReactor;
  if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
    if ((_Str__AddStatusWhileCharging_AttackReactor != (System_String_o *)0x0) &&
       ((_Str__AddStatusWhileCharging_AttackReactor->fields)._stringLength != 0)) {
      return _Str__AddStatusWhileCharging_AttackReactor;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__AddStatusWhileCharging_AttackReactor == (System_String_o *)0x0) ||
     ((_Str__AddStatusWhileCharging_AttackReactor->fields)._stringLength == 0)) {
    return pSVar4;
  }
  iVar1 = (pSVar4->fields)._stringLength;
  pSVar5 = (System_String_o *)
           func_0x000180474550((_Str__AddStatusWhileCharging_AttackReactor->fields)._stringLength +
                               iVar1,_Str__AddStatusWhileCharging_AttackReactor,0);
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


// RVA 0x69cc90


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__OnAttackInitialized
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *pWVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde4ac == '\0') {
    il2cpp_init_metadata(&System_Action<bool>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_OnChargingStateChanged__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargeAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<bool>__);
    cRam0000000184bde4ac = '\x01';
  }
  pWVar2 = (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)
           this->super._attack;
  if (pWVar2 == (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0) {
    this->_chargeAttack =
         (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0;
  }
  else {
    bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_TypeInfo->_2).naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargeAttack_TypeInfo)) {
      FUN_18044ee50(pWVar2);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    this->_chargeAttack = pWVar2;
    bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_TypeInfo->_2).naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargeAttack_TypeInfo)) {
      FUN_18044ee50(pWVar2);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  func_0x00018044ee10(&this->_chargeAttack,pWVar2);
  pWVar2 = this->_chargeAttack;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnChargingStateChanged;
    listener = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<bool>_TypeInfo);
    Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<bool>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69ce00


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__OnChargingStateChanged
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               bool isCharging,MethodInfo *method)

{
  uint uVar1;
  uint arg0;
  int32_t key;
  Helpers_Events_Event_uint__o *__this_00;
  World_TargetCursor_o *__this_01;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  UnityEngine_Animator_o *pUVar8;
  World_Characters_AMovementController_o *__this_02;
  World_AI_AIDetectionController_o *__this_03;
  UnityEngine_Transform_o *pUVar9;
  World_Statuses_IStatusChanger_o *statusChanger;
  System_Collections_Generic_HashSet_object__o *pSVar10;
  World_Statuses_StatusController_o *pWVar11;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (!isCharging) {
    pWVar3 = this->super._attack;
    if (((pWVar3 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
        ((pWVar3->fields)._StatCharacterOwner_k__BackingField ==
         (World_Characters_IStatCharacter_o *)0x0)) ||
       (pWVar11 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       pWVar11 == (World_Statuses_StatusController_o *)0x0)) {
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
    pSVar10 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    System_Collections_Generic_HashSet<object>___ctor
              (pSVar10,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    pSVar2 = (pWVar11->fields)._appliedStatusChanges;
    apSStackX_8[0] = pSVar10;
    if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                   *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                         (Il2CppObject **)apSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (!bVar6) {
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
        World_Statuses_StatusController__DoRemoveStatus(pWVar11,key);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pWVar3 = this->super._attack;
  if (((pWVar3 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
      ((pWVar3->fields)._StatCharacterOwner_k__BackingField ==
       (World_Characters_IStatCharacter_o *)0x0)) ||
     (pWVar11 = (World_Statuses_StatusController_o *)
                FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
     pWVar11 == (World_Statuses_StatusController_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  arg0 = this->_status;
  if (DAT_184bddd66 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,arg0,
                  __this,0);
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
  pSVar10 = (System_Collections_Generic_HashSet_object__o *)
            func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar10,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
  pSVar2 = (pWVar11->fields)._appliedStatusChanges;
  apSStackX_8[0] = pSVar10;
  if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)
                0x0) {
    bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                       (Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar6) {
      pSVar10 = (System_Collections_Generic_HashSet_object__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar10,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar11->fields)._appliedStatusChanges;
      apSStackX_8[0] = pSVar10;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) goto LAB_1805ee9fb;
      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,arg0,
                 (Il2CppObject *)pSVar10,
                 _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                );
    }
    if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
      System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                (apSStackX_8[0],(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
      uVar1 = (pWVar11->fields)._CurrentStatus_k__BackingField;
      uVar7 = arg0 | uVar1;
      (pWVar11->fields)._CurrentStatus_k__BackingField = uVar7;
      if (uVar1 != uVar7) {
        World_Statuses_StatusController__UpdateStatus(pWVar11,arg0);
        if (arg0 == 4) {
          if ((pWVar11->fields)._character == (World_Characters_IStatCharacter_o *)0x0)
          goto LAB_1805ee9fb;
          pUVar8 = (UnityEngine_Animator_o *)
                   FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
          if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
          }
          if (((pUVar8 == (UnityEngine_Animator_o *)0x0) ||
              (UnityEngine_Animator__SetBool
                         (pUVar8,World_Statuses_StatusController_TypeInfo->static_fields->
                                 IS_STUNNED_ANIM_HASH,true),
              (pWVar11->fields)._character == (World_Characters_IStatCharacter_o *)0x0)) ||
             (__this_02 = (World_Characters_AMovementController_o *)
                          FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
             __this_02 == (World_Characters_AMovementController_o *)0x0)) goto LAB_1805ee9fb;
          World_Characters_AMovementController__DisableMovement
                    (__this_02,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)pWVar11);
        }
        __this_00 = (Helpers_Events_Event_uint__o *)(pWVar11->fields).OnStatusAdded;
        if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
          Helpers_Events_Event<int>__Invoke
                    (__this_00,arg0,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        }
      }
      if (arg0 == 8) {
        __this_03 = (World_AI_AIDetectionController_o *)
                    UnityEngine_Component__GetComponentInParent<object>
                              ((UnityEngine_Component_o *)pWVar11,
                               _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                              );
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
        bVar6 = false;
        if (bVar5) {
          if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1805ee9fb;
          bVar5 = World_AI_AIDetectionController__get_IsCharmed(__this_03);
          bVar6 = false;
          if (bVar5) {
            bVar6 = World_AI_AIDetectionController__get_IsCharmedByPlayer
                              (__this_03);
          }
        }
        __this_01 = (pWVar11->fields)._charmedTracker;
        if (bVar6 == false) {
          if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
          World_TargetCursor__StopTracking(__this_01,false);
        }
        else {
          if (((__this_01 == (World_TargetCursor_o *)0x0) ||
              (pUVar9 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01),
              pUVar9 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar9 = UnityEngine_Transform__get_parent(pUVar9),
             __this_01 == (World_TargetCursor_o *)0x0)) goto LAB_1805ee9fb;
          World_TargetCursor__SetTarget(__this_01,pUVar9);
          if (((pWVar11->fields)._CurrentStatus_k__BackingField & 0x100U) != 0) {
            statusChanger = (World_Statuses_IStatusChanger_o *)FUN_1805a2f60(0);
            World_Statuses_StatusController__RemoveStatus
                      (pWVar11,0x100,statusChanger);
          }
        }
        pUVar8 = (pWVar11->fields)._charmedAnimator;
        if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
        }
        if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
        UnityEngine_Animator__SetBool
                  (pUVar8,World_Statuses_StatusController_TypeInfo->static_fields->
                          CHARMED_BY_BOSS_ANIM_HASH,(bool)(bVar6 ^ 1));
      }
      return;
    }
  }
LAB_1805ee9fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69ce80


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__OnDisable
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_HashSet_object__o *__this_02;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *__this_03;
  
  __this_01 = this->_eventBinder;
  if (__this_01 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018069cf3e:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_01);
  if (this->_removeStatusOnDisable != false) {
    pWVar1 = this->super._attack;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto code_r0x00018069cf3e;
    if ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pWVar1 = this->super._attack;
        if (((pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
            ((pWVar1->fields)._StatCharacterOwner_k__BackingField ==
             (World_Characters_IStatCharacter_o *)0x0)) ||
           (__this_03 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
           __this_03 == (World_Statuses_StatusController_o *)0x0)) {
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
        __this_02 = (System_Collections_Generic_HashSet_object__o *)
                    func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo)
        ;
        System_Collections_Generic_HashSet<object>___ctor
                  (__this_02,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        __this_00 = (__this_03->fields)._appliedStatusChanges;
        if (__this_00 !=
            (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0)
        {
          bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                             (Il2CppObject **)&stack0x00000008,
                             _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                            );
          if (!bVar3) {
            return;
          }
          if ((__this_02 != (System_Collections_Generic_HashSet_object__o *)0x0) &&
             (System_Collections_Generic_HashSet<object>__Remove
                        (__this_02,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
             __this_02 != (System_Collections_Generic_HashSet_object__o *)0x0)) {
            if (0 < (__this_02->fields)._count) {
              return;
            }
            World_Statuses_StatusController__DoRemoveStatus(__this_03,key);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x69cc20


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__AddStatus
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               MethodInfo *method)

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


// RVA 0x69cf50


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor__RemoveStatus
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               MethodInfo *method)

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


// RVA 0x69cfc0


void World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor___ctor
               (World_Evolutions_Abilities_Attacks_AddStatusWhileCharging_AttackReactor_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_removeStatusOnDisable = true;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


