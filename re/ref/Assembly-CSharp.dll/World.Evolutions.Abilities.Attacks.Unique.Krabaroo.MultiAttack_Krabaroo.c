// RVA 0x6ec320


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__ContinueStart
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_02;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_GameObject_o *__this_03;
  MethodInfo *in_R8;
  MethodInfo *method_00;
  undefined1 auStackY_60 [8];
  void *pvStackY_58;
  Il2CppObject *pIStackY_50;
  Il2CppObject *pIStackY_48;
  undefined *puStackY_40;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStackY_38;
  void *pvStackY_30;
  Il2CppObject *pIStackY_28;
  Il2CppObject *pIStackY_20;
  int32_t iVar6;
  undefined4 uStack_14;
  
  if (cRam0000000184bde790 == '\0') {
    puStackY_40 = &UNK_1806ec33e;
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    puStackY_40 = &UNK_1806ec34a;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AnimationStateChangedEventReceiver>__);
    puStackY_40 = &UNK_1806ec356;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    puStackY_40 = &UNK_1806ec362;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_OnAnimationStateEntered__
                 );
    cRam0000000184bde790 = '\x01';
  }
  puStackY_40 = &UNK_1806ec382;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pUVar1 = (UnityEngine_Component_o *)this->super.super._ownerAnimator;
  if (pUVar1 != (UnityEngine_Component_o *)0x0) {
    puStackY_40 = &UNK_1806ec39e;
    pHVar5 = (Helpers_Animation_AnimationStateChangedEventReceiver_o *)
             UnityEngine_Component__GetComponent<object>
                       (pUVar1,
                        _Method_UnityEngine_Component_GetComponent<AnimationStateChangedEventReceiver>__
                       );
    this->_animationStateChangedEventReceiver = pHVar5;
    puStackY_40 = &UNK_1806ec3b4;
    func_0x00018044ee10(&this->_animationStateChangedEventReceiver,pHVar5);
    pHVar5 = this->_animationStateChangedEventReceiver;
    if (pHVar5 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
      __this_00 = this->_eventBinder;
      source = (pHVar5->fields).OnStateEnterEvent;
      puStackY_40 = &UNK_1806ec3d7;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
      puStackY_40 = &UNK_1806ec3ef;
      System_Action<AnimatorStateEventInfo>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        iVar6 = 1000;
        puStackY_40 = &UNK_1806ec419;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
        if (cRam0000000184bde794 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                        ,0);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                       );
          cRam0000000184bde794 = '\x01';
        }
        auStackY_60 = (undefined1  [8])0x0;
        pvStackY_58 = (void *)0x0;
        pIStackY_50 = (Il2CppObject *)0x0;
        pIStackY_48 = (Il2CppObject *)0x0;
        puStackY_40 = (undefined *)0x0;
        __this_01 = this->_attackToDataMappings;
        if (__this_01 ==
            (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
             *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        method_00 = 
        _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
        ;
        System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&pSStackY_38,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   (MethodInfo_174BC60 *)
                   _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                  );
        auStackY_60 = (undefined1  [8])pSStackY_38;
        pvStackY_58 = pvStackY_30;
        pIStackY_50 = pIStackY_28;
        pIStackY_48 = pIStackY_20;
        puStackY_40._4_4_ = uStack_14;
        puStackY_40._0_4_ = iVar6;
        while( true ) {
          bVar4 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStackY_60,
                             _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                            );
          pIVar3 = pIStackY_48;
          if (!bVar4) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStackY_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                       ,method_00);
            return;
          }
          if (pIStackY_48 == (Il2CppObject *)0x0) goto code_r0x0001806ec5d0;
          if (pIStackY_48[2].klass == (Il2CppClass *)0x0) break;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pIStackY_48[2].klass,false);
          __this_02 = (MoreMountains_TopDownEngine_DamageOnTouch_o *)pIVar3[1].monitor;
          if (__this_02 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
code_r0x0001806ec5c6:
            FUN_18044fdc0();
            break;
          }
          MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_02);
          pUVar1 = (UnityEngine_Component_o *)pIVar3[1].monitor;
          if (pUVar1 == (UnityEngine_Component_o *)0x0) {
code_r0x0001806ec5c1:
            FUN_18044fdc0();
            goto code_r0x0001806ec5c6;
          }
          __this_03 = UnityEngine_Component__get_gameObject(pUVar1);
          if (__this_03 == (UnityEngine_GameObject_o *)0x0) {
            FUN_18044fdc0();
            goto code_r0x0001806ec5c1;
          }
          method_00 = (MethodInfo *)0x0;
          UnityEngine_GameObject__SetActive(__this_03,false);
        }
        FUN_18044fdc0();
code_r0x0001806ec5d0:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
  puStackY_40 = &UNK_1806ec43c;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ecc30


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__OnDestroy
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDestroy
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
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
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ec2b0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde791 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_<CoLaunchAttack>d__23_TypeInfo
                 );
    cRam0000000184bde791 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_<CoLaunchAttack>d__23_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6ecc60


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_Component_o *__this_02;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_03;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  auStack_38._8_8_ = &UNK_1806ecc70;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (this->_attackInProgress == false) {
    return;
  }
  this->_attackInProgress = false;
  if (cRam0000000184bde794 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                  ,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    cRam0000000184bde794 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    pIVar2 = pIStack_48;
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ec5d0;
    if (pIStack_48[2].klass == (Il2CppClass *)0x0) break;
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pIStack_48[2].klass,false);
    __this_01 = (MoreMountains_TopDownEngine_DamageOnTouch_o *)pIVar2[1].monitor;
    if (__this_01 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
code_r0x0001806ec5c6:
      FUN_18044fdc0();
      break;
    }
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_01);
    __this_02 = (UnityEngine_Component_o *)pIVar2[1].monitor;
    if (__this_02 == (UnityEngine_Component_o *)0x0) {
code_r0x0001806ec5c1:
      FUN_18044fdc0();
      goto code_r0x0001806ec5c6;
    }
    __this_03 = UnityEngine_Component__get_gameObject(__this_02);
    if (__this_03 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001806ec5c1;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_03,false);
  }
  FUN_18044fdc0();
code_r0x0001806ec5d0:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ed0d0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  if (cRam0000000184bde792 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo)
    ;
    cRam0000000184bde792 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__DisableDamageArea
            (__this);
  this->_attackInProgress = false;
  obj = this->super.super._ownerAnimator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo->_2
               ).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo->
            static_fields->IS_TELEGRAPHING_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eca70


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__MarkAttackFinished
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  int32_t attackSlot;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Component_o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_02;
  float nextPossibleOtherAttackTimeFromGlobalCooldown;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__MarkAttackFinished
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if ((this->_shouldRefreshOtherAttackSlot != false) &&
     (this->_autoRefreshAttackSlotIfEndingEarly != 0)) {
    __this_00 = (UnityEngine_Component_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 == (UnityEngine_Component_o *)0x0) goto DAT_1806ecbbe;
    __this_01 = (World_AI_AIDetectionController_o *)
                UnityEngine_Component__GetComponentInParent<object>
                          (__this_00,
                           _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                          );
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) {
DAT_1806ecbbe:
        /*NullRef*/ THROW();
        return;
      }
      pWVar3 = World_AI_AIDetectionController__get_EnemyCharacter(__this_01);
      if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) goto DAT_1806ecbbe;
      __this_02 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                  FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar3);
      if (__this_02 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)
      goto DAT_1806ecbbe;
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                (__this_02,this->_autoRefreshAttackSlotIfEndingEarly,0.01,0.0,false);
      attackSlot = this->_autoRefreshAttackSlotIfEndingEarly;
      nextPossibleOtherAttackTimeFromGlobalCooldown = UnityEngine_Time__get_time();
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
                (__this_02,attackSlot,nextPossibleOtherAttackTimeFromGlobalCooldown);
    }
    this->_shouldRefreshOtherAttackSlot = false;
  }
  return;
}


// RVA 0x6ec440


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_Component_o *__this_02;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_03;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde794 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    cRam0000000184bde794 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    pIVar2 = pIStack_48;
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ec5d0;
    if (pIStack_48[2].klass == (Il2CppClass *)0x0) break;
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pIStack_48[2].klass,false);
    __this_01 = (MoreMountains_TopDownEngine_DamageOnTouch_o *)pIVar2[1].monitor;
    if (__this_01 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
code_r0x0001806ec5c6:
      FUN_18044fdc0();
      break;
    }
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_01);
    __this_02 = (UnityEngine_Component_o *)pIVar2[1].monitor;
    if (__this_02 == (UnityEngine_Component_o *)0x0) {
code_r0x0001806ec5c1:
      FUN_18044fdc0();
      goto code_r0x0001806ec5c6;
    }
    __this_03 = UnityEngine_Component__get_gameObject(__this_02);
    if (__this_03 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001806ec5c1;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_03,false);
  }
  FUN_18044fdc0();
code_r0x0001806ec5d0:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ecca0


int32_t World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__PickNextAttack
                  (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this
                  ,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_KeyValuePair_EKrabarooMultiAttack__float___o *pSVar2;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *__this_01;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  MethodInfo *method_00;
  undefined8 uStackX_18;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bde795 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EKrabarooMultiAttack>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Contains__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>_Clear__
                 );
    cRam0000000184bde795 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  pSVar2 = this->_weightedChancesToUseAttacks;
  if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_EKrabarooMultiAttack__float___o *)0x0)
  {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    __this_00 = this->_attackToDataMappings;
    if (__this_00 !=
        (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
         *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                );
      auStack_70 = (undefined1  [8])auStack_48._0_8_;
      pvStack_68 = (void *)auStack_48._8_8_;
      pIStack_60 = pIStack_38;
      pIStack_58 = pIStack_30;
      uStack_50._0_4_ = iStack_28;
      uStack_50._4_4_ = uStack_24;
      while( true ) {
        do {
          bVar4 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_70,
                             _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                            );
          if (!bVar4) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                       ,method_00);
            pSVar2 = this->_weightedChancesToUseAttacks;
            if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
            }
            iVar5 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                              ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                *)pSVar2,
                               (SeededRandom_IRandomFloatProvider_o *)
                               Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                               _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EKrabarooMultiAttack>__
                              );
            return iVar5;
          }
          __this_01 = this->_alreadyUsedAttacks;
          if (__this_01 == (System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *)0x0)
          goto code_r0x0001806ecf35;
          iVar5 = (int32_t)pIStack_60;
          method_00 = _Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Contains__;
          bVar4 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)__this_01,
                             (int32_t)pIStack_60,
                             (MethodInfo_1BF3AF0 *)
                             _Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Contains__
                            );
        } while (bVar4);
        if (pIStack_58 == (Il2CppObject *)0x0) break;
        if (pIStack_58[1].klass == (Il2CppClass *)0x0) goto code_r0x0001806ecf2b;
        pSVar2 = this->_weightedChancesToUseAttacks;
        uStackX_18 = 0;
        System_ValueTuple<int__float>___ctor
                  ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStackX_18,iVar5,
                   *(float *)&((pIStack_58[1].klass)->_1).namespaze,
                   _Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__float>__ctor__
                  );
        if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EKrabarooMultiAttack__float___o
                       *)0x0) goto code_r0x0001806ecf25;
        method_00 = 
        _Method_System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>_Add__;
        FUN_180004de0(pSVar2,uStackX_18);
      }
      goto code_r0x0001806ecf30;
    }
  }
  FUN_18044fdc0();
code_r0x0001806ecf25:
  FUN_18044fdc0();
code_r0x0001806ecf2b:
  FUN_18044fdc0();
code_r0x0001806ecf30:
  FUN_18044fdc0();
code_r0x0001806ecf35:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}


// RVA 0x6ecbd0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__OnAnimationStateEntered
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *data,MethodInfo *method)

{
  char cVar1;
  
  if (this->_isWaitingForCurrentAttackToEnd != false) {
    cVar1 = func_0x000182133030((data->fields).DataKeyword,_Str_AttackEnded,0);
    if (cVar1 != '\0') {
      this->_isWaitingForCurrentAttackToEnd = false;
    }
  }
  return;
}


// RVA 0x6ecf50


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__SetDamage
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  void *pvVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  Il2CppObject *pIStack_38;
  int32_t iStack_30;
  undefined4 uStack_2c;
  
  if (cRam0000000184bde797 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    cRam0000000184bde797 = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_50,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_80 = (undefined1  [8])auStack_50._0_8_;
  pvStack_78 = (void *)auStack_50._8_8_;
  pIStack_70 = pIStack_40;
  pIStack_68 = pIStack_38;
  uStack_60._0_4_ = iStack_30;
  uStack_60._4_4_ = uStack_2c;
  fStack_94 = damageRange.fields.y;
  fStack_98 = damageRange.fields.x;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_80,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_68 == (Il2CppObject *)0x0) break;
    pvVar1 = pIStack_68[1].monitor;
    if (pvVar1 == (void *)0x0) {
      FUN_18044fdc0();
      break;
    }
    *(float *)((longlong)pvVar1 + 0x34) = fStack_98;
    *(float *)((longlong)pvVar1 + 0x38) = fStack_94;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x6ec770


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde798 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde798 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ec8dd;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o **)
                 ((longlong)pIStack_48[1].monitor + 0xc0);
    if (__this_01 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__;
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
               (MethodInfo_1462450 *)_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
  }
  FUN_18044fdc0();
code_r0x0001806ec8dd:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ed2e0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_T0__T1__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde799 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    cRam0000000184bde799 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ed44d;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_T0__T1__o **)
                 ((longlong)pIStack_48[1].monitor + 0xc0);
    if (__this_01 == (UnityEngine_Events_UnityEvent_T0__T1__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
               (MethodInfo_1465120 *)_Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__)
    ;
  }
  FUN_18044fdc0();
code_r0x0001806ed44d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ec8f0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde79a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
    cRam0000000184bde79a = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806eca5d;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o **)
                 ((longlong)pIStack_48[1].monitor + 200);
    if (__this_01 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__;
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__o *)onHitNonDamageable,
               (MethodInfo_1462450 *)_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__
              );
  }
  FUN_18044fdc0();
code_r0x0001806eca5d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ed460


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_T0__T1__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde79b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    cRam0000000184bde79b = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ed5cd;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_T0__T1__o **)((longlong)pIStack_48[1].monitor + 200)
    ;
    if (__this_01 == (UnityEngine_Events_UnityEvent_T0__T1__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__T1__o *)onHitNonDamageable,
               (MethodInfo_1465120 *)
               _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
  }
  FUN_18044fdc0();
code_r0x0001806ed5cd:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ec5f0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde79c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__);
    cRam0000000184bde79c = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ec75d;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o **)
                 ((longlong)pIStack_48[1].monitor + 0xd0);
    if (__this_01 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__;
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__o *)onHitAnything,
               (MethodInfo_1462450 *)_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__
              );
  }
  FUN_18044fdc0();
code_r0x0001806ec75d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ed160


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_00;
  UnityEngine_Events_UnityEvent_T0__T1__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bde79d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Value__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
    cRam0000000184bde79d = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_attackToDataMappings;
  if (__this_00 ==
      (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
       *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pIStack_48 = pIStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_MoveNext__
                      );
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001806ed2cd;
    if (pIStack_48[1].monitor == (void *)0x0) break;
    __this_01 = *(UnityEngine_Events_UnityEvent_T0__T1__o **)
                 ((longlong)pIStack_48[1].monitor + 0xd0);
    if (__this_01 == (UnityEngine_Events_UnityEvent_T0__T1__o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              (__this_01,(UnityEngine_Events_UnityAction_T0__T1__o *)onHitAnything,
               (MethodInfo_1465120 *)
               _Method_UnityEngine_Events_UnityEvent<GameObject>_RemoveListener__);
  }
  FUN_18044fdc0();
code_r0x0001806ed2cd:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ed630


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_EKrabarooMultiAttack__float___o *__this_02;
  Helpers_Events_EventBinder_o *__this_03;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde79e == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EKrabarooMultiAttack>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityEvent_TypeInfo);
    cRam0000000184bde79e = '\x01';
  }
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->_onAttackFinished,pUVar5);
  this->_durationToLeaveDamageAreaActiveFor = 0.1;
  this->_numAttacksToExecute.fields = (UnityEngine_Vector2Int_Fields)0x300000003;
  __this_01 = (System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EKrabarooMultiAttack>_TypeInfo)
  ;
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>__ctor__);
  this->_alreadyUsedAttacks = __this_01;
  func_0x00018044ee10(&this->_alreadyUsedAttacks,__this_01);
  __this_02 = (System_Collections_Generic_List_KeyValuePair_EKrabarooMultiAttack__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<KeyValuePair<EKrabarooMultiAttack__float>>__ctor__
            );
  this->_weightedChancesToUseAttacks = __this_02;
  func_0x00018044ee10(&this->_weightedChancesToUseAttacks);
  this->_distanceNeededBeforeEndingPrematurely = 3.0;
  this->_minAttacksNeededToHappenBeforeEndingEarly = 1;
  __this_03 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_03);
  this->_eventBinder = __this_03;
  func_0x00018044ee10(&this->_eventBinder);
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


// RVA 0x6ed5e0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde79f == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo)
    ;
    il2cpp_init_metadata(&Str_IsTelegraphingAttack);
    cRam0000000184bde79f = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsTelegraphingAttack);
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo->static_fields->
  IS_TELEGRAPHING_ANIM_HASH = iVar1;
  return;
}


