// RVA 0x6854f0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  AttackAudioDriver_o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_AttackArea__o *pSVar4;
  UnityEngine_Component_o *__this_03;
  UnityEngine_GameObject_o *pUVar5;
  int32_t index;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  pWVar1 = this->super._NavMeshController_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->super._NavMeshController_k__BackingField;
    if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806851db;
    World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
              (pWVar1,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
  }
  if (this->_attackInProgress == false) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoLaunchAttack);
  index = 0;
  if (this->_currentModifierBeingRun != (System_Collections_IEnumerator_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_currentModifierBeingRun);
    this->_currentModifierBeingRun = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_currentModifierBeingRun);
  }
  __this_00 = this->_attackAudioDriver;
  this->_attackInProgress = false;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    pSVar4 = this->_attackAreas;
    if (pSVar4 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
      while( true ) {
        if ((pSVar4->fields)._size <= index) {
          __this_02 = this->_onAttackFinished;
          if (__this_02 == (UnityEngine_Events_UnityEvent_o *)0x0) {
            return;
          }
          UnityEngine_Events_UnityEvent__Invoke(__this_02);
          return;
        }
        pSVar4 = this->_attackAreas;
        if ((pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
           (__this_03 = (UnityEngine_Component_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
           __this_03 == (UnityEngine_Component_o *)0x0)) break;
        *(undefined4 *)&__this_03[2].monitor = 0;
        if (((UnityEngine_Component_o *)__this_03[1].monitor == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_03[1].monitor),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 1);
        __this_01 = (UnityEngine_Component_o *)__this_03[1].fields.super.m_CachedPtr;
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject(__this_01),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 2);
        pUVar5 = UnityEngine_Component__get_gameObject(__this_03);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor != 0);
        pSVar4 = this->_attackAreas;
        index = index + 1;
        if (pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
      }
    }
  }
code_r0x0001806851db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6852c0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__Initialization
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  System_Collections_Generic_List_AttackArea__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  int index;
  
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pSVar3 = this->_attackAreas;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
    while( true ) {
      if ((pSVar3->fields)._size <= index) {
        return;
      }
      pSVar3 = this->_attackAreas;
      if (pSVar3 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar3,index,
                          _Method_System_Collections_Generic_List<AttackArea>_get_Item__);
      lVar5 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((((lVar5 == 0) ||
           (*(UnityEngine_Component_o **)(lVar5 + 0x58) == (UnityEngine_Component_o *)0x0)) ||
          (pUVar6 = UnityEngine_Component__get_gameObject
                              (*(UnityEngine_Component_o **)(lVar5 + 0x58)),
          pIVar4 == (Il2CppObject *)0x0)) ||
         (plVar1 = (longlong *)pIVar4[2].monitor, plVar1 == (longlong *)0x0)) break;
      (**(code **)(*plVar1 + 0x278))(plVar1,pUVar6);
      if (pIVar4[2].monitor == (void *)0x0) break;
      *(int32_t *)((longlong)pIVar4[2].monitor + 0x1f8) = this->super._contextualDeathTip
      ;
      if (pIVar4[3].klass == (Il2CppClass *)0x0) break;
      World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                ((World_Characters_Enemies_DamageOnTouchDamageModifier_o *)pIVar4[3].klass,
                 this->super._StatCharacterOwner_k__BackingField);
      pSVar3 = this->_attackAreas;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6855d0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  AttackAudioDriver_o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_AttackArea__o *pSVar4;
  UnityEngine_Component_o *__this_03;
  UnityEngine_GameObject_o *pUVar5;
  int32_t index;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pWVar1 = this->super._NavMeshController_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->super._NavMeshController_k__BackingField;
    if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806851db;
    World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
              (pWVar1,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
  }
  if (this->_attackInProgress == false) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoLaunchAttack);
  index = 0;
  if (this->_currentModifierBeingRun != (System_Collections_IEnumerator_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_currentModifierBeingRun);
    this->_currentModifierBeingRun = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_currentModifierBeingRun);
  }
  __this_00 = this->_attackAudioDriver;
  this->_attackInProgress = false;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    pSVar4 = this->_attackAreas;
    if (pSVar4 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
      while( true ) {
        if ((pSVar4->fields)._size <= index) {
          __this_02 = this->_onAttackFinished;
          if (__this_02 == (UnityEngine_Events_UnityEvent_o *)0x0) {
            return;
          }
          UnityEngine_Events_UnityEvent__Invoke(__this_02);
          return;
        }
        pSVar4 = this->_attackAreas;
        if ((pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
           (__this_03 = (UnityEngine_Component_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
           __this_03 == (UnityEngine_Component_o *)0x0)) break;
        *(undefined4 *)&__this_03[2].monitor = 0;
        if (((UnityEngine_Component_o *)__this_03[1].monitor == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_03[1].monitor),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 1);
        __this_01 = (UnityEngine_Component_o *)__this_03[1].fields.super.m_CachedPtr;
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject(__this_01),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 2);
        pUVar5 = UnityEngine_Component__get_gameObject(__this_03);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor != 0);
        pSVar4 = this->_attackAreas;
        index = index + 1;
        if (pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
      }
    }
  }
code_r0x0001806851db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6851f0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde42c == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_<CoLaunchAttack>d__12_TypeInfo
                 );
    cRam0000000184bde42c = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_<CoLaunchAttack>d__12_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x684fd0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__CleanupAttack
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  AttackAudioDriver_o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_AttackArea__o *pSVar4;
  UnityEngine_Component_o *__this_03;
  UnityEngine_GameObject_o *pUVar5;
  int32_t index;
  
  pWVar1 = this->super._NavMeshController_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->super._NavMeshController_k__BackingField;
    if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806851db;
    World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
              (pWVar1,(World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)__this);
  }
  if (this->_attackInProgress == false) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoLaunchAttack);
  index = 0;
  if (this->_currentModifierBeingRun != (System_Collections_IEnumerator_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_currentModifierBeingRun);
    this->_currentModifierBeingRun = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_currentModifierBeingRun);
  }
  __this_00 = this->_attackAudioDriver;
  this->_attackInProgress = false;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    pSVar4 = this->_attackAreas;
    if (pSVar4 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
      while( true ) {
        if ((pSVar4->fields)._size <= index) {
          __this_02 = this->_onAttackFinished;
          if (__this_02 == (UnityEngine_Events_UnityEvent_o *)0x0) {
            return;
          }
          UnityEngine_Events_UnityEvent__Invoke(__this_02);
          return;
        }
        pSVar4 = this->_attackAreas;
        if ((pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
           (__this_03 = (UnityEngine_Component_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
           __this_03 == (UnityEngine_Component_o *)0x0)) break;
        *(undefined4 *)&__this_03[2].monitor = 0;
        if (((UnityEngine_Component_o *)__this_03[1].monitor == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_03[1].monitor),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 1);
        __this_01 = (UnityEngine_Component_o *)__this_03[1].fields.super.m_CachedPtr;
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject(__this_01),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor == 2);
        pUVar5 = UnityEngine_Component__get_gameObject(__this_03);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive
                  (pUVar5,*(int *)&__this_03[2].monitor != 0);
        pSVar4 = this->_attackAreas;
        index = index + 1;
        if (pSVar4 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
      }
    }
  }
code_r0x0001806851db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x685510


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__SetDamage
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  System_Collections_Generic_List_AttackArea__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  
  index = 0;
  pSVar1 = this->_attackAreas;
  while (pSVar1 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_attackAreas;
    if (((pSVar1 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
        (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar1,index,
                             _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
        pIVar3 == (Il2CppObject *)0x0)) || (pIVar3[3].klass == (Il2CppClass *)0x0)) break;
    World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
              ((World_Characters_Enemies_DamageOnTouchDamageModifier_o *)pIVar3[3].klass,damageRange
               );
    index = index + 1;
    pSVar1 = this->_attackAreas;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x685400


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_AttackArea__o *pSVar2;
  Il2CppObject *pIVar3;
  int index;
  
  pSVar2 = this->_attackAreas;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
    while( true ) {
      if ((pSVar2->fields)._size <= index) {
        return;
      }
      pSVar2 = this->_attackAreas;
      if ((pSVar2 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) break;
      if ((pIVar3[2].monitor == (void *)0x0) ||
         (__this_00 = *(UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o **)
                       ((longlong)pIVar3[2].monitor + 0xc0),
         __this_00 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (__this_00,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
      pSVar2 = this->_attackAreas;
      index = index + 1;
      if (pSVar2 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6855f0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_T0__T1__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_AttackArea__o *pSVar2;
  Il2CppObject *pIVar3;
  int index;
  
  pSVar2 = this->_attackAreas;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
    while( true ) {
      if ((pSVar2->fields)._size <= index) {
        return;
      }
      pSVar2 = this->_attackAreas;
      if ((pSVar2 == (System_Collections_Generic_List_AttackArea__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<AttackArea>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) break;
      if ((pIVar3[2].monitor == (void *)0x0) ||
         (__this_00 = *(UnityEngine_Events_UnityEvent_T0__T1__o **)
                       ((longlong)pIVar3[2].monitor + 0xc0),
         __this_00 == (UnityEngine_Events_UnityEvent_T0__T1__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                (__this_00,(UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
      pSVar2 = this->_attackAreas;
      index = index + 1;
      if (pSVar2 == (System_Collections_Generic_List_AttackArea__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6857b0


int32_t World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__get_MaxNumberOfAttackArea
                  (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
                  MethodInfo *method)

{
  System_Collections_Generic_List_AttackArea__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_attackAreas;
  if (pSVar1 != (System_Collections_Generic_List_AttackArea__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x685260


World_Evolutions_Abilities_Attacks_AttackArea_o *
World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack__GetAttackArea
          (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,int32_t index,
          MethodInfo *method)

{
  System_Collections_Generic_List_AttackArea__o *pSVar1;
  World_Evolutions_Abilities_Attacks_AttackArea_array *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_AttackArea_o *pWVar4;
  
  pSVar1 = this->_attackAreas;
  if (pSVar1 == (System_Collections_Generic_List_AttackArea__o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pWVar4 = (World_Evolutions_Abilities_Attacks_AttackArea_o *)(*pcVar3)();
    return pWVar4;
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  pWVar2 = (pSVar1->fields)._items;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_AttackArea_array *)0x0) {
    if ((uint)index < (uint)pWVar2->max_length) {
      return pWVar2->m_Items[index];
    }
    FUN_18044fdb0();
    pcVar3 = (code *)swi(3);
    pWVar4 = (World_Evolutions_Abilities_Attacks_AttackArea_o *)(*pcVar3)();
    return pWVar4;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar4 = (World_Evolutions_Abilities_Attacks_AttackArea_o *)(*pcVar3)();
  return pWVar4;
}


// RVA 0x6856e0


void World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterAttackPatternAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  TriggerWhenReadyEvent_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_movementSpeedMultiplier = 0.5;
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


