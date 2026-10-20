// RVA 0x6a12e0


bool World_Evolutions_Abilities_Attacks_CharacterChargeAttack__get_IsCharging
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  return this->__isCharging;
}


// RVA 0x6a12f0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__set_IsCharging
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,bool value,
               MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this_00;
  
  if (this->__isCharging != value) {
    __this_00 = this->OnChargingStateChanged;
    this->__isCharging = value;
    if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
      Helpers_Events_Event<bool>__Invoke
                (__this_00,value,_Method_Helpers_Events_Event<bool>_Invoke__);
    }
  }
  return;
}


// RVA 0x69ee60


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__Initialization
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Il2CppClass *source;
  Helpers_Events_Event_o *source_00;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Delegate_o *pSVar13;
  World_Characters_Bosses_BossTierData_o *__this_01;
  System_Delegate_o *pSVar14;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar15;
  System_Action_o *listener_00;
  System_Delegate_o *pSVar16;
  System_Delegate_o *pSVar17;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184bde449 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnAnimatorStateExitEvent__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnAnimatorStateReachedEndEvent__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnOwnerDied__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnTookHit__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AnimationStateChangedEventReceiver>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde449 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pUVar9 = (UnityEngine_Object_o *)this->_damageArea;
  bVar6 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    (*(__this->klass->vtable)._85_CreateDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._85_CreateDamageArea.method);
    (*(__this->klass->vtable)._89_DisableDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._89_DisableDamageArea.method);
    (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)
              (__this,(__this->klass->vtable)._87_EndAttackSignalling.method);
  }
  pUVar9 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
  pSVar17 = (System_Delegate_o *)0x0;
  if (bVar6) {
    pMVar2 = this->_damageOnTouch;
    __this_00 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this)
    ;
    if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject(__this_00),
       pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto code_r0x00018069f643;
    (pMVar2->fields).Owner = pUVar10;
    func_0x00018044ee10(&(pMVar2->fields).Owner,pUVar10);
    pMVar2 = this->_damageOnTouch;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x00018069f643;
    (pMVar2->fields)._ContextualDeathTip_k__BackingField =
         this->super._contextualDeathTip;
    lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (((lVar11 == 0) ||
        (*(UnityEngine_Component_o **)(lVar11 + 0x40) == (UnityEngine_Component_o *)0x0)) ||
       (pIVar12 = UnityEngine_Component__GetComponent<object>
                            (*(UnityEngine_Component_o **)(lVar11 + 0x40),
                             _Method_UnityEngine_Component_GetComponent<AnimationStateChangedEventReceiver>__
                            ), pIVar12 == (Il2CppObject *)0x0)) goto code_r0x00018069f643;
    pHVar3 = this->_eventBinder;
    if (this->_usingAnimDrivenAnimatorControls == false) {
      source = (Il2CppClass *)pIVar12[4].monitor;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
      System_Action<AnimatorStateEventInfo>___ctor();
    }
    else {
      source = pIVar12[4].klass;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
      System_Action<AnimatorStateEventInfo>___ctor();
    }
    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018069f643;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar3,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x58), lVar11 == 0))
    goto code_r0x00018069f643;
    pSVar14 = *(System_Delegate_o **)(lVar11 + 0x168);
    pSVar13 = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pSVar13 = System_Delegate__Remove(pSVar14,pSVar13);
    pSVar14 = pSVar17;
    if (pSVar13 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar11 + 0x168) = 0;
    }
    else {
      pSVar16 = pSVar17;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar13->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar16 = pSVar13;
      }
      if (pSVar16 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar13);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(System_Delegate_o **)(lVar11 + 0x168) = pSVar16;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar13->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar14 = pSVar13;
      }
      if (pSVar14 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar13,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(lVar11 + 0x168,pSVar14);
    lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x58), lVar11 == 0))
    goto code_r0x00018069f643;
    pSVar14 = *(System_Delegate_o **)(lVar11 + 0x168);
    pSVar13 = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pSVar13 = System_Delegate__Combine(pSVar14,pSVar13);
    pSVar14 = pSVar17;
    if (pSVar13 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar11 + 0x168) = 0;
    }
    else {
      pSVar16 = pSVar17;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar13->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar16 = pSVar13;
      }
      if (pSVar16 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar13);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(System_Delegate_o **)(lVar11 + 0x168) = pSVar16;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar13->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar14 = pSVar13;
      }
      if (pSVar14 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar13,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(lVar11 + 0x168,pSVar14);
    lVar11 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((longlong *)**(longlong **)(lVar11 + 0xb8) == (longlong *)0x0) goto code_r0x00018069f643;
    cVar7 = (**(code **)(*(longlong *)**(longlong **)(lVar11 + 0xb8) + 0x1e8))();
    if (cVar7 == '\0') {
      lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                         (__this,(__this->klass->vtable)._6_get_Owner.method);
      if (lVar11 == 0) goto code_r0x00018069f643;
      pUVar9 = (UnityEngine_Object_o *)
               NonAllocExtensions__GetComponentInParentNonAlloc<object>
                         (*(UnityEngine_Component_o **)(lVar11 + 0x58),true,
                          _Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (pUVar9 == (UnityEngine_Object_o *)0x0) goto code_r0x00018069f643;
        if (*(char *)((longlong)&pUVar9[0xe].fields.m_CachedPtr + 4) == '\0') {
          __this_01 = World_Characters_Bosses_BossTierData__get_Instance();
          if (__this_01 == (World_Characters_Bosses_BossTierData_o *)0x0) goto code_r0x00018069f643;
          iVar8 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                            (__this_01,*(int32_t *)&pUVar9[0xd].monitor);
          if (iVar8 == 10) {
            lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                               (__this,(__this->klass->vtable)._6_get_Owner.method);
            if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x58), lVar11 == 0))
            goto code_r0x00018069f643;
            pSVar14 = *(System_Delegate_o **)(lVar11 + 0x158);
            pSVar13 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pSVar13 = System_Delegate__Remove(pSVar14,pSVar13);
            pSVar14 = pSVar17;
            if (pSVar13 == (System_Delegate_o *)0x0) {
              *(undefined8 *)(lVar11 + 0x158) = 0;
            }
            else {
              pSVar16 = pSVar17;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar16 = pSVar13;
              }
              if (pSVar16 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar13);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              *(System_Delegate_o **)(lVar11 + 0x158) = pSVar16;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar14 = pSVar13;
              }
              if (pSVar14 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar13,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                ;
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x00018044ee10(lVar11 + 0x158,pSVar14);
            lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                               (__this,(__this->klass->vtable)._6_get_Owner.method);
            if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x58), lVar11 == 0))
            goto code_r0x00018069f643;
            pSVar14 = *(System_Delegate_o **)(lVar11 + 0x158);
            pSVar13 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pSVar14 = System_Delegate__Combine(pSVar14,pSVar13);
            if (pSVar14 == (System_Delegate_o *)0x0) {
              *(undefined8 *)(lVar11 + 0x158) = 0;
            }
            else {
              pSVar13 = pSVar17;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar14->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar13 = pSVar14;
              }
              if (pSVar13 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar14);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              *(System_Delegate_o **)(lVar11 + 0x158) = pSVar13;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar14->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pSVar17 = pSVar14;
              }
              if (pSVar17 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar14,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                ;
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x00018044ee10(lVar11 + 0x158);
          }
        }
      }
    }
  }
  pUVar10 = this->_damageArea;
  if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
     (__this_02 = UnityEngine_GameObject__get_transform(pUVar10),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar15 = UnityEngine_Transform__get_localScale(&UStack_18,__this_02);
    fVar1 = (pUVar15->fields).z;
    fVar5 = (pUVar15->fields).y;
    this->_initialDamageAreaSize.fields.x = (pUVar15->fields).x;
    this->_initialDamageAreaSize.fields.y = fVar5;
    this->_initialDamageAreaSize.fields.z = fVar1;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      return;
    }
    if (pUVar9 != (UnityEngine_Object_o *)0x0) {
      pHVar3 = this->_eventBinder;
      lVar11 = (*(code *)pUVar9->klass[5]._1.generic_class)
                         (pUVar9,pUVar9->klass[5]._1.typeMetadataHandle);
      if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0x48) != 0)) {
        source_00 = *(Helpers_Events_Event_o **)(*(longlong *)(lVar11 + 0x48) + 0x20);
        listener_00 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind
                    (pHVar3,source_00,listener_00,false,1000);
          World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnPlayerAttackAreaModifierStatChanged
                    (__this);
          return;
        }
      }
    }
  }
code_r0x00018069f643:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69fad0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  longlong lVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  
  pSVar8 = (System_Delegate_o *)0x0;
  this->super._StatCharacterOwner_k__BackingField =
       (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacterOwner_k__BackingField);
  this->super._AttackHandler_k__BackingField =
       (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0;
  func_0x00018044ee10(&this->super._AttackHandler_k__BackingField);
  this->super._NavMeshController_k__BackingField =
       (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0;
  func_0x00018044ee10(&this->super._NavMeshController_k__BackingField);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pUVar3 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      return;
    }
    lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    if (lVar4 != 0) {
      pUVar3 = *(UnityEngine_Object_o **)(lVar4 + 0x58);
      bVar2 = UnityEngine_Object__op_Inequality
                        (pUVar3,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                        (__this,(__this->klass->vtable)._6_get_Owner.method);
      if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x58), lVar4 != 0)) {
        pSVar6 = *(System_Delegate_o **)(lVar4 + 0x168);
        pSVar5 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        System_Threading_ParameterizedThreadStart___ctor();
        pSVar5 = System_Delegate__Remove(pSVar6,pSVar5);
        pSVar6 = pSVar8;
        if (pSVar5 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar4 + 0x168) = 0;
        }
        else {
          pSVar7 = pSVar8;
          if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pSVar7 = pSVar5;
          }
          if (pSVar7 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          *(System_Delegate_o **)(lVar4 + 0x168) = pSVar7;
          if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pSVar6 = pSVar5;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x00018044ee10(lVar4 + 0x168,pSVar6);
        lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
        if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x58), lVar4 != 0)) {
          pSVar6 = *(System_Delegate_o **)(lVar4 + 0x158);
          pSVar5 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                      );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pSVar6 = System_Delegate__Remove(pSVar6,pSVar5);
          if (pSVar6 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar4 + 0x158) = 0;
          }
          else {
            pSVar5 = pSVar8;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar5 = pSVar6;
            }
            if (pSVar5 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar6);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            *(System_Delegate_o **)(lVar4 + 0x158) = pSVar5;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar8 = pSVar6;
            }
            if (pSVar8 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          func_0x00018044ee10(lVar4 + 0x158,pSVar8);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a0870


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__SetOwner
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bde44b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterChargeAttack_OnOwnerCollidedWithObject__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    il2cpp_init_metadata(&Method_GameObjectExtensions_GetOrAddComponent<TriggerParentCollisionEnter2D>__);
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Collision2D>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Collision2D>_AddListener__);
    cRam0000000184bde44b = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__SetOwner
            ((MoreMountains_TopDownEngine_Weapon_o *)__this,newOwner,handleWeapon)
  ;
  pWVar4 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(newOwner,World_Characters_IStatCharacter_TypeInfo);
  ppWVar1 = &this->super._StatCharacterOwner_k__BackingField;
  this->super._StatCharacterOwner_k__BackingField = pWVar4;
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


// RVA 0x69fe40


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnEnable
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this_00;
  bool bVar1;
  
  if (this->_attackInProgress != false) {
    World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReturnChargePrefabInstanceToPool
              (__this);
    bVar1 = cRam0000000184bde448 == '\0';
    this->_attackInProgress = false;
    if (bVar1) {
      il2cpp_init_metadata(&Method_Helpers_Events_Event<bool>_Invoke__);
      cRam0000000184bde448 = '\x01';
    }
    if (this->__isCharging != false) {
      __this_00 = this->OnChargingStateChanged;
      this->__isCharging = false;
      if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
        Helpers_Events_Event<bool>__Invoke
                  (__this_00,false,_Method_Helpers_Events_Event<bool>_Invoke__);
      }
    }
  }
  return;
}


// RVA 0x69fde0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack_c *pWVar1;
  AttackAudioDriver_o *__this_00;
  World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *x;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  if (this->super._hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->super._hasLaunchedAttack = false;
    (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)();
  }
  if (this->_attackInProgress != false) {
    __this_00 = this->_attackAudioDriver;
    if (__this_00 == (AttackAudioDriver_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AttackAudioDriver__FinishAttackSfx(__this_00);
  }
  x = this->_damageAreaVisualTemplateInstance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
               (Il2CppObject *)this->_damageAreaVisualTemplateInstance,
               _Method_SpawningPoolManager_ReturnToPool<ChargeAttackAttachableVisual>__);
    this->_damageAreaVisualTemplateInstance =
         (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance,0);
  }
  return;
}


// RVA 0x6a06f0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReturnChargePrefabInstanceToPool
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  x = this->_damageAreaVisualTemplateInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8),
               (Il2CppObject *)this->_damageAreaVisualTemplateInstance,
               _Method_SpawningPoolManager_ReturnToPool<ChargeAttackAttachableVisual>__);
    this->_damageAreaVisualTemplateInstance =
         (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance,0);
  }
  return;
}


// RVA 0x69f6a0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__InitializeChargePrefabFromSpawningPool
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *pWVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  pWVar6 = this->_damageAreaVisualTemplateInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) != (SpawningPoolManager_o *)0x0) {
    UStack_38.x = 0.0;
    UStack_38.y = 0.0;
    UStack_38.z = 0.0;
    UStack_38.w = 0.0;
    pWVar6 = (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)
             SpawningPoolManager__GetInstance<object>
                       ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                        (Il2CppObject *)this->_damageAreaVisualTemplatePrefab,
                        (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)&UStack_38,
                        _Method_SpawningPoolManager_GetInstance<ChargeAttackAttachableVisual>__);
    this->_damageAreaVisualTemplateInstance = pWVar6;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance);
    pWVar6 = this->_damageAreaVisualTemplateInstance;
    if (pWVar6 != (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pWVar6);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar8 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_38,__this_01),
         pUVar7 != (UnityEngine_Transform_o *)0x0)) {
        UStack_48 = *pUVar8;
        fStack_40 = pUVar8[1].x;
        UnityEngine_Transform__set_position
                  (pUVar7,(UnityEngine_Vector3_o *)&UStack_48);
        pWVar6 = this->_damageAreaVisualTemplateInstance;
        if (pWVar6 != (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar6);
          UStack_48 = this->_directionToCharge.fields;
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fStack_40 = 0.0;
          UStack_38.x = (pUVar2->forwardVector).fields.x;
          UStack_38.y = (pUVar2->forwardVector).fields.y;
          UStack_38.z = (pUVar2->forwardVector).fields.z;
          pUVar9 = UnityEngine_Quaternion__LookRotation
                             (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38,
                              (UnityEngine_Vector3_o *)&UStack_48);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            UStack_38.x = (pUVar9->fields).x;
            UStack_38.y = (pUVar9->fields).y;
            UStack_38.z = (pUVar9->fields).z;
            UStack_38.w = (pUVar9->fields).w;
            UnityEngine_Transform__set_rotation
                      (pUVar7,(UnityEngine_Quaternion_o *)&UStack_38);
            pWVar6 = this->_damageAreaVisualTemplateInstance;
            if ((pWVar6 != (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0)
               && (pUVar7 = (pWVar6->fields)._pivotToScale, pUVar7 != (UnityEngine_Transform_o *)0x0
                  )) {
              fVar1 = this->_chargeDistance;
              UnityEngine_Transform__get_localScale
                        ((UnityEngine_Vector3_o *)&UStack_38,pUVar7);
              pUVar7 = (pWVar6->fields)._pivotToScale;
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                UStack_48.y = 1.0;
                UStack_48.x = (fVar1 * 0.5) / (pWVar6->fields)._scaleMultiplier;
                fStack_40 = 1.0;
                UnityEngine_Transform__set_localScale
                          (pUVar7,(UnityEngine_Vector3_o *)&UStack_48);
                __this_00 = (pWVar6->fields)._chargeVisualRenderer;
                if ((__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) &&
                   (pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)__this_00),
                   pUVar7 != (UnityEngine_Transform_o *)0x0)) {
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_38,pUVar7);
                  return;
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


// RVA 0x6a03b0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnPlayerAttackAreaModifierStatChanged
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar5;
  uint uVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
      (lVar3 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                         (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method), lVar3 != 0))
     && (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x48) !=
         (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x48),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar8 = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.x;
    fVar9 = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.y;
    fVar7 = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.z;
    __this_00 = this->_damageArea;
    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar4 = UnityEngine_GameObject__get_transform(__this_00),
       pUVar4 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_48[0].fields.x = fVar8;
      aUStack_48[0].fields.y = fVar9;
      aUStack_48[0].fields.z = fVar7;
      UnityEngine_Transform__set_localScale(pUVar4,aUStack_48);
      if (this->_additionalDamageOnTouchPoints ==
          (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
        return;
      }
      pMVar5 = this->_additionalDamageOnTouchPoints;
      uVar6 = 0;
      while( true ) {
        if ((int)pMVar5->max_length <= (int)uVar6) {
          return;
        }
        pMVar5 = this->_additionalDamageOnTouchPoints;
        if (pMVar5 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
        if ((uint)pMVar5->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((pMVar5->m_Items[(int)uVar6] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
           (pUVar4 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pMVar5->m_Items[(int)uVar6]), pUVar4 == (UnityEngine_Transform_o *)0x0))
        break;
        aUStack_48[0].fields.x = fVar8;
        aUStack_48[0].fields.y = fVar9;
        aUStack_48[0].fields.z = fVar7;
        UnityEngine_Transform__set_localScale(pUVar4,aUStack_48);
        pMVar5 = this->_additionalDamageOnTouchPoints;
        uVar6 = uVar6 + 1;
        if (pMVar5 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e1d0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__CreateDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  int32_t capacity;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Collider_o *pUVar7;
  UnityEngine_Collider2D_o *pUVar8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  UnityEngine_Object_o *pUVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  
  pMVar1 = this->_existingDamageArea;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pMVar1 = this->_existingDamageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar1);
    this->_damageArea = pUVar6;
    func_0x00018044ee10(&this->_damageArea);
    pUVar6 = this->_damageArea;
    if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar6 = System_IntPtr__op_Explicit(pUVar6),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar7 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
      this->_damageAreaCollider = pUVar7;
      func_0x00018044ee10(&this->_damageAreaCollider);
      pUVar6 = this->_damageArea;
      if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar6 = System_IntPtr__op_Explicit(pUVar6),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        pUVar8 = (UnityEngine_Collider2D_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
        this->_damageAreaCollider2D = pUVar8;
        func_0x00018044ee10(&this->_damageAreaCollider2D,pUVar8);
        this->_damageOnTouch = this->_existingDamageArea;
        func_0x00018044ee10(&this->_damageOnTouch);
        pMVar1 = this->_damageOnTouch;
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (pMVar1->fields)._ContextualDeathTip_k__BackingField =
               this->super._contextualDeathTip;
          if (this->super.CanDamageOwner == false) {
            pUVar9 = (UnityEngine_Object_o *)
                     (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
            bVar4 = UnityEngine_Object__op_Inequality
                              (pUVar9,(UnityEngine_Object_o *)0x0);
            if (bVar4) {
              pMVar1 = this->_damageOnTouch;
              lVar10 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
              if (((lVar10 == 0) ||
                  (*(UnityEngine_Component_o **)(lVar10 + 0x58) == (UnityEngine_Component_o *)0x0))
                 || (pUVar6 = UnityEngine_Component__get_gameObject
                                        (*(UnityEngine_Component_o **)(lVar10 + 0x58)),
                    pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0))
              goto DAT_18069e573;
              (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
                        (pMVar1,pUVar6,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
            }
          }
          else {
            bVar4 = false;
          }
          if (this->_additionalDamageOnTouchPoints ==
              (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
            return;
          }
          capacity = (int32_t)(this->_additionalDamageOnTouchPoints)->max_length;
          __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)func_0x00018044fd60(System_Collections_Generic_List<Collider2D>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_00,capacity,_Method_System_Collections_Generic_List<Collider2D>__ctor__)
          ;
          this->_additionalDamageAreaColliders2D =
               (System_Collections_Generic_List_Collider2D__o *)__this_00;
          func_0x00018044ee10(&this->_additionalDamageAreaColliders2D);
          uVar12 = 0;
          if (capacity < 1) {
            return;
          }
          while (pMVar2 = this->_additionalDamageOnTouchPoints,
                pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
            if ((uint)pMVar2->max_length <= (uint)uVar12) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pMVar1 = pMVar2->m_Items[uVar12];
            if (pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
            (pMVar1->fields)._ContextualDeathTip_k__BackingField =
                 this->super._contextualDeathTip;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar1);
            if (pUVar6 == (UnityEngine_GameObject_o *)0x0) break;
            pUVar9 = (UnityEngine_Object_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               (pUVar6,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
            bVar5 = UnityEngine_Object__op_Inequality
                              (pUVar9,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              if (this->_additionalDamageAreaColliders2D ==
                  (System_Collections_Generic_List_Collider2D__o *)0x0) break;
              FUN_1800036f0();
              if (bVar4 != false) {
                lVar10 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
                if ((lVar10 == 0) ||
                   (*(UnityEngine_Component_o **)(lVar10 + 0x58) == (UnityEngine_Component_o *)0x0))
                break;
                UnityEngine_Component__get_gameObject
                          (*(UnityEngine_Component_o **)(lVar10 + 0x58));
                (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar1);
              }
            }
            uVar11 = (uint)uVar12 + 1;
            uVar12 = (ulonglong)uVar11;
            if (capacity <= (int)uVar11) {
              return;
            }
          }
        }
      }
    }
  }
DAT_18069e573:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e160


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterChargeAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde450 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterChargeAttack_<CoLaunchAttack>d__52_TypeInfo
                 );
    cRam0000000184bde450 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterChargeAttack_<CoLaunchAttack>d__52_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a0ee0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  System_String_o *name;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._89_DisableDamageArea.methodPtr)
            (__this,(__this->klass->vtable)._89_DisableDamageArea.method);
  (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)(__this);
  if (this->_attackInProgress != false) {
    __this_00 = this->_ownerRigidbody;
    if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806a0fe1;
    UnityEngine_Rigidbody2D__set_linearVelocity
              (__this_00,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    this->_attackInProgress = false;
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoLaunchAttack);
  }
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StopCharging(__this);
  name = this->_attackBoolToSet;
  if (name != (System_String_o *)0x0) {
    if (0 < (name->fields)._stringLength) {
      __this_01 = this->super.super._ownerAnimator;
      if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806a0fe1;
      UnityEngine_Animator__SetBool(__this_01,name,false);
    }
    return;
  }
code_r0x0001806a0fe1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e920


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__FixedUpdate
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_Vector2_o UVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  System_Object_array *args;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2_Fields aUStackX_8 [2];
  float afStackX_18 [2];
  float afStackX_20 [2];
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_AI_NavMeshHit_o aUStack_88 [3];
  
  aUStack_88[0].fields.m_Position.fields.x = 0.0;
  aUStack_88[0].fields.m_Position.fields.y = 0.0;
  aUStack_88[0].fields.m_Position.fields.z = 0.0;
  aUStack_88[0].fields.m_Normal.fields.x = 0.0;
  aUStack_88[0].fields.m_Hit = 0;
  aUStack_88[0].fields.m_Normal.fields.y = 0.0;
  aUStack_88[0].fields.m_Normal.fields.z = 0.0;
  aUStack_88[0].fields.m_Distance = 0.0;
  aUStack_88[0].fields.m_Mask = 0;
  if (this->__isCharging == false) {
    return;
  }
  if (this->_hasHitObstacleDuringCharge == 0) {
    fVar9 = UnityEngine_Time__get_fixedDeltaTime();
    pUVar1 = this->_ownerRigidbody;
    this->_totalChargeTimeSoFar = fVar9 + this->_totalChargeTimeSoFar;
    this->_totalChargeDistanceSoFarInTheory =
         fVar9 * this->_distancePerSecondToCharge +
         this->_totalChargeDistanceSoFarInTheory;
    if (pUVar1 == (UnityEngine_Rigidbody2D_o *)0x0) {
DAT_18069ee03:
      /*NullRef*/ THROW();
      return;
    }
    aUStackX_8[0] =
         (UnityEngine_Vector2_Fields)UnityEngine_Rigidbody2D__get_position(pUVar1)
    ;
    fVar12 = aUStackX_8[0].x;
    fVar11 = aUStackX_8[0].y;
    fVar10 = (float)FUN_1805a3020(this->_startingPositionOfCharge.fields,aUStackX_8[0],0)
    ;
    if (fVar10 < this->_chargeDistance) {
      lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((lVar4 == 0) ||
         (*(MoreMountains_TopDownEngine_Health_o **)(lVar4 + 0x58) ==
          (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_18069ee03;
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive
                        (*(MoreMountains_TopDownEngine_Health_o **)(lVar4 + 0x58))
      ;
      if (bVar3) {
        if (this->_chargeDuration + 0.5 <= this->_totalChargeTimeSoFar) {
          fVar9 = this->_chargeDistance;
          args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
          lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                            (__this,(__this->klass->vtable)._6_get_Owner.method);
          if ((lVar4 == 0) ||
             (pIVar6 = (Il2CppObject *)func_0x00018347d990(lVar4,0),
             args == (System_Object_array *)0x0)) {
            /*NullRef*/ THROW();
            return;
          }
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar4 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
             lVar4 == 0)) {
            uVar8 = func_0x00018044f6f0();
            FUN_18044fd80(uVar8,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if ((int)args->max_length != 0) {
            args->m_Items[0] = pIVar6;
            func_0x00018044ee10(args->m_Items,pIVar6);
            aUStackX_8[0].x = fVar10;
            pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,aUStackX_8);
            if ((pIVar6 != (Il2CppObject *)0x0) &&
               (lVar4 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar8 = func_0x00018044f6f0();
              FUN_18044fd80(uVar8,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            if (1 < (uint)args->max_length) {
              args->m_Items[1] = pIVar6;
              func_0x00018044ee10(args->m_Items + 1,pIVar6);
              afStackX_18[0] = this->_chargeDistance;
              pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
              if ((pIVar6 != (Il2CppObject *)0x0) &&
                 (lVar4 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
                 lVar4 == 0)) {
                uVar8 = func_0x00018044f6f0();
                FUN_18044fd80(uVar8,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              if (2 < (uint)args->max_length) {
                args->m_Items[2] = pIVar6;
                func_0x00018044ee10(args->m_Items + 2,pIVar6);
                afStackX_20[0] = (fVar10 / fVar9) * 100.0;
                pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_20);
                if ((pIVar6 != (Il2CppObject *)0x0) &&
                   (lVar4 = func_0x00018044ee30(pIVar6,(((args->obj).klass)->_1).element_class),
                   lVar4 == 0)) {
                  uVar8 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar8,0);
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
                if (3 < (uint)args->max_length) {
                  args->m_Items[3] = pIVar6;
                  func_0x00018044ee10(args->m_Items + 3,pIVar6);
                  pSVar7 = System_String__Format
                                     (_Str__0__unable_to_reach_its_intended_position_in_time__Charged__
                                      ,args);
                  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
                  World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StopCharging
                            (__this);
                  return;
                }
              }
            }
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar12 = fVar9 * this->_directionToCharge.fields.x + fVar12;
        fVar11 = fVar9 * this->_directionToCharge.fields.y + fVar11;
        UStack_98.fields.z = -0.16636774;
        UStack_98.fields.x = fVar12;
        UStack_98.fields.y = fVar11;
        bVar3 = UnityEngine_AI_NavMesh__SamplePosition
                          (&UStack_98,aUStack_88,0.3,-1);
        if (bVar3) {
          pUVar1 = this->_ownerRigidbody;
          if (pUVar1 != (UnityEngine_Rigidbody2D_o *)0x0) {
            UVar5 = UnityEngine_Rigidbody2D__get_position(pUVar1);
            FUN_1805a3020(UVar5.fields,CONCAT44(fVar11,fVar12),0);
            return;
          }
          goto DAT_18069ee03;
        }
        fVar9 = this->_totalChargeDistanceSoFarInTheory;
        fVar11 = this->_chargeDistance;
        lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
        if (lVar4 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        pIVar6 = (Il2CppObject *)func_0x00018347d990(lVar4,0);
        aUStackX_8[0].x = (fVar9 / fVar11) * 100.0;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,aUStackX_8);
        pSVar7 = System_String__Format
                           (_Str__0__unable_to_reach_its_intended_position_due_to_exiting_Nav,pIVar6
                            ,arg1);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
      }
    }
  }
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StopCharging(__this);
  return;
}


// RVA 0x6a0bc0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StopCharging
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar1;
  bool bVar2;
  MoreMountains_TopDownEngine_Character_o *__this_02;
  UnityEngine_Object_o *exists;
  undefined8 uVar3;
  longlong lVar4;
  World_Characters_AMovementController_o *__this_03;
  
  if (this->__isCharging != false) {
    __this_00 = this->OnChargingStateChanged;
    this->__isCharging = false;
    if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
      Helpers_Events_Event<bool>__Invoke
                (__this_00,false,_Method_Helpers_Events_Event<bool>_Invoke__);
    }
  }
  __this_01 = this->_ownerRigidbody;
  if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_linearVelocity
              (__this_01,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    __this_02 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    if (__this_02 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      bVar2 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                        (__this_02);
      if (!bVar2) {
        exists = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        bVar2 = UnityEngine_Object__op_Implicit(exists);
        if (bVar2) {
          uVar3 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                            (__this,(__this->klass->vtable)._6_get_Owner.method);
          lVar4 = func_0x00018044ee30(uVar3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
          if (lVar4 != 0) {
            __this_03 = (World_Characters_AMovementController_o *)
                        FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
            if (__this_03 == (World_Characters_AMovementController_o *)0x0)
            goto code_r0x0001806a0d43;
            World_Characters_AMovementController__TryEnableMovement
                      (__this_03,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
          }
        }
      }
      return;
    }
  }
code_r0x0001806a0d43:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a0b20


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StartAttackSignalling
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  UnityEngine_SpriteRenderer_array *pUVar3;
  uint uVar4;
  
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControlActive = false;
    World_Evolutions_Abilities_Attacks_CharacterChargeAttack__InitializeChargePrefabFromSpawningPool
              (__this);
    if (this->_additionalDamageAreaVisualTemplates ==
        (UnityEngine_SpriteRenderer_array *)0x0) {
      return;
    }
    pUVar3 = this->_additionalDamageAreaVisualTemplates;
    uVar4 = 0;
    do {
      if ((int)pUVar3->max_length <= (int)uVar4) {
        return;
      }
      pUVar3 = this->_additionalDamageAreaVisualTemplates;
      if (pUVar3 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar3->m_Items[(int)uVar4] == (UnityEngine_SpriteRenderer_o *)0x0) break;
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar4],true);
      pUVar3 = this->_additionalDamageAreaVisualTemplates;
      uVar4 = uVar4 + 1;
    } while (pUVar3 != (UnityEngine_SpriteRenderer_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e880


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  UnityEngine_SpriteRenderer_array *pUVar3;
  uint uVar4;
  
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReturnChargePrefabInstanceToPool
            (__this);
  if (this->_additionalDamageAreaVisualTemplates ==
      (UnityEngine_SpriteRenderer_array *)0x0) {
code_r0x00018069e8ef:
    pMVar1 = this->super.super._weaponAim;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      (pMVar1->fields).AimControlActive = true;
      return;
    }
  }
  else {
    pUVar3 = this->_additionalDamageAreaVisualTemplates;
    uVar4 = 0;
    do {
      if ((int)pUVar3->max_length <= (int)uVar4) goto code_r0x00018069e8ef;
      pUVar3 = this->_additionalDamageAreaVisualTemplates;
      if (pUVar3 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar3->m_Items[(int)uVar4] == (UnityEngine_SpriteRenderer_o *)0x0) break;
      UnityEngine_Renderer__set_enabled
                ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar4],false);
      pUVar3 = this->_additionalDamageAreaVisualTemplates;
      uVar4 = uVar4 + 1;
    } while (pUVar3 != (UnityEngine_SpriteRenderer_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a06e0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReparentDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  x = this->_damageAreaVisualTemplateInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8),
               (Il2CppObject *)this->_damageAreaVisualTemplateInstance,
               _Method_SpawningPoolManager_ReturnToPool<ChargeAttackAttachableVisual>__);
    this->_damageAreaVisualTemplateInstance =
         (World_Evolutions_Abilities_Attacks_ChargeAttackAttachableVisual_o *)0x0;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance,0);
  }
  return;
}


// RVA 0x69e6c0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  System_Collections_Generic_List_Collider2D__o *pSVar5;
  UnityEngine_Behaviour_o *pUVar6;
  uint uVar7;
  int32_t index;
  
  __this_00 = this->_damageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_00);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
code_r0x00018069e77c:
      pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar6 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
        if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018069e86d;
        UnityEngine_Behaviour__set_enabled(pUVar6,true);
        if (this->_additionalDamageAreaColliders2D !=
            (System_Collections_Generic_List_Collider2D__o *)0x0) {
          pSVar5 = this->_additionalDamageAreaColliders2D;
          index = 0;
          do {
            if ((pSVar5->fields)._size <= index) goto code_r0x00018069e81f;
            pSVar5 = this->_additionalDamageAreaColliders2D;
            if ((pSVar5 == (System_Collections_Generic_List_Collider2D__o *)0x0) ||
               (pUVar6 = (UnityEngine_Behaviour_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                    _Method_System_Collections_Generic_List<Collider2D>_get_Item__),
               pUVar6 == (UnityEngine_Behaviour_o *)0x0)) break;
            UnityEngine_Behaviour__set_enabled(pUVar6,true);
            pSVar5 = this->_additionalDamageAreaColliders2D;
            index = index + 1;
          } while (pSVar5 != (System_Collections_Generic_List_Collider2D__o *)0x0);
          goto code_r0x00018069e86d;
        }
      }
code_r0x00018069e81f:
      pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = this->_damageAreaCollider;
        if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x00018069e86d;
        UnityEngine_Collider__set_enabled(__this_01,true);
      }
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar7 = 0;
    do {
      if ((int)pMVar4->max_length <= (int)uVar7) goto code_r0x00018069e77c;
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pMVar4->m_Items[(int)uVar7] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable
                (pMVar4->m_Items[(int)uVar7]);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar7 = uVar7 + 1;
    } while (pMVar4 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0);
  }
code_r0x00018069e86d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69e580


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_Collider2D__o *pSVar4;
  UnityEngine_Behaviour_o *pUVar5;
  int32_t index;
  
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar5 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (pUVar5 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018069e6b5;
    UnityEngine_Behaviour__set_enabled(pUVar5,false);
    if (this->_additionalDamageAreaColliders2D !=
        (System_Collections_Generic_List_Collider2D__o *)0x0) {
      pSVar4 = this->_additionalDamageAreaColliders2D;
      index = 0;
      do {
        if ((pSVar4->fields)._size <= index) goto code_r0x00018069e667;
        pSVar4 = this->_additionalDamageAreaColliders2D;
        if ((pSVar4 == (System_Collections_Generic_List_Collider2D__o *)0x0) ||
           (pUVar5 = (UnityEngine_Behaviour_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                _Method_System_Collections_Generic_List<Collider2D>_get_Item__),
           pUVar5 == (UnityEngine_Behaviour_o *)0x0)) break;
        UnityEngine_Behaviour__set_enabled(pUVar5,false);
        pSVar4 = this->_additionalDamageAreaColliders2D;
        index = index + 1;
      } while (pSVar4 != (System_Collections_Generic_List_Collider2D__o *)0x0);
      goto code_r0x00018069e6b5;
    }
  }
code_r0x00018069e667:
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_damageAreaCollider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) {
code_r0x00018069e6b5:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_00,false);
  }
  return;
}


// RVA 0x6a0300


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnOwnerDied
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  System_String_o *__this_01;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  undefined1 auStack_68 [8];
  undefined *puStack_60;
  System_Span_T__o SStack_58;
  undefined8 uStack_48;
  Unity_Collections_Unicode_Rune_o **ppUStack_40;
  undefined1 auStack_38 [8];
  undefined *puStack_30;
  
  if (cRam0000000184bde456 == '\0') {
    puStack_30 = &UNK_1806a031e;
    il2cpp_init_metadata(&Str_ShootRequestCo);
    cRam0000000184bde456 = '\x01';
  }
  if (this->__isCharging != false) {
    puStack_30 = &UNK_1806a0338;
    World_Evolutions_Abilities_Attacks_CharacterChargeAttack__StopCharging(__this)
    ;
  }
  if (this->_attackInProgress == false) {
    return;
  }
  puStack_30 = &UNK_1806a0354;
  (*(__this->klass->vtable)._89_DisableDamageArea.methodPtr)(__this);
  __this_00 = this->_attackAudioDriver;
  if (__this_00 == (AttackAudioDriver_o *)0x0) {
    puStack_30 = &UNK_1806a03a6;
    /*NullRef*/ THROW();
    return;
  }
  puStack_30 = &UNK_1806a0367;
  AttackAudioDriver__FinishAttackSfx(__this_00);
  puStack_30 = &UNK_1806a037a;
  (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)(__this);
  puStack_30 = &UNK_1806a0384;
  World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ReturnChargePrefabInstanceToPool
            (__this);
  __this_01 = _Str_ShootRequestCo;
  SStack_58.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_58.fields._8_8_ = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  auStack_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined *)0x0;
  uStack_48 = 0;
  ppUStack_40 = apUStackX_8;
  if (__this != (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *)0x0) {
    UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (__this_01 == (System_String_o *)0x0) {
      auStack_68 = (undefined1  [8])0x0;
      puStack_60 = (undefined *)0x0;
    }
    else if ((__this_01->fields)._stringLength == 0) {
      thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
      ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                      ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
      auStack_38 = (undefined1  [8])0x0;
      puStack_30 = (undefined *)0x0;
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                ((Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o *)auStack_38,
                 (Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
      auStack_68 = auStack_38;
      puStack_60 = puStack_30;
    }
    else {
      SStack_58.fields._pointer.fields._value =
           (System_ByReference_T__Fields)
           System_String__GetRawStringData(__this_01);
      SStack_58.fields._12_4_ = 0;
      SStack_58.fields._length = (__this_01->fields)._stringLength;
      apUStackX_8[0] =
           System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                     (&SStack_58,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                ((Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o *)auStack_68,
                 (Il2CppObject ***)apUStackX_8[0],SStack_58.fields._length,(MethodInfo_627650 *)0x0)
      ;
    }
    if (_DAT_184bf31e0 == (code *)0x0) {
      _DAT_184bf31e0 = (code *)FUN_18044fe30(&UNK_183acff90);
    }
    (*_DAT_184bf31e0)(UVar1.super.m_CachedPtr,auStack_68);
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x6a0590


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnTookHit
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if ((this->__isCharging != false) && (this->_attackInProgress != false)) {
    x = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if ((hitResponseInfo->fields).DamageMode == 1) {
      bVar2 = true;
    }
    if ((bVar2 == false) &&
       (pIVar4 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                           ((UnityEngine_GameObject_o *)x,true,
                            _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                           ), pIVar4 != (Il2CppObject *)0x0)) {
      lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar4);
      if (lVar5 == 0) {
DAT_1806a06cd:
        /*NullRef*/ THROW();
        return;
      }
      cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,lVar5);
      if (cVar3 != '\0') {
        plVar6 = (longlong *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              );
        if (plVar6 == (longlong *)0x0) goto DAT_1806a06cd;
        (**(code **)(*plVar6 + 0x1f8))(plVar6,0x3ad,1,0,*(undefined8 *)(*plVar6 + 0x200));
      }
    }
  }
  return;
}


// RVA 0x69fa60


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnAnimatorStateExitEvent
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateEventInfo,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030((stateEventInfo->fields).DataKeyword,
                              this->_chargeStartFinishedAnimatorDataKeyword,0);
  if (cVar1 == '\0') {
    cVar1 = func_0x000182133030((stateEventInfo->fields).DataKeyword,
                                this->_chargeEndFinishedAnimatorDataKeyword,0);
    if (cVar1 != '\0') {
      this->_chargeEndAnimationComplete = true;
      return;
    }
  }
  else {
    this->_chargeStartAnimationComplete = true;
  }
  return;
}


// RVA 0x69feb0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__OnOwnerCollidedWithObject
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  longlong *plVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  int iVar7;
  UnityEngine_Collider2D_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar8;
  UnityEngine_Object_o *x;
  World_Characters_Bosses_BossTierData_o *__this_03;
  World_Statuses_StatusController_o *__this_04;
  World_Items_FoodSpawner_o *__this_05;
  float damage;
  
  if (this->_attackInProgress == false) {
    return;
  }
  if (this->_hasHitObstacleDuringCharge != 0) {
    return;
  }
  if ((collision != (UnityEngine_Collision2D_o *)0x0) &&
     (__this_01 = UnityEngine_Collision2D__get_collider(collision),
     __this_01 != (UnityEngine_Collider2D_o *)0x0)) {
    bVar4 = UnityEngine_Collider2D__get_isTrigger(__this_01);
    if (bVar4) {
      return;
    }
    __this_02 = UnityEngine_Collision2D__get_gameObject(collision);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      iVar6 = UnityEngine_GameObject__get_layer(__this_02);
      if (iVar6 != LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerIndex_k__BackingField) {
        iVar6 = UnityEngine_GameObject__get_layer(__this_02);
        iVar7 = FUN_18069b4f0(0);
        if (iVar6 != iVar7) {
          return;
        }
      }
      GameObjectExtensions__GetSceneFullPath(__this_02);
      bVar4 = UnityEngine_GameObject__CompareTag(__this_02,_Str_NoCollideDamage);
      if (bVar4) {
        this->_hasHitObstacleDuringCharge = 1;
      }
      else {
        damage = UnityEngine_Random__Range
                           (this->_selfDamageIfCollidingWithTrees.fields.x,
                            this->_selfDamageIfCollidingWithTrees.fields.y);
        lVar8 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
        if ((lVar8 == 0) ||
           (*(MoreMountains_TopDownEngine_Health_o **)(lVar8 + 0x58) ==
            (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_1806a02ee;
        MoreMountains_TopDownEngine_Health__Damage
                  (*(MoreMountains_TopDownEngine_Health_o **)(lVar8 + 0x58),damage,__this_02,0.2,0);
        lVar8 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        if ((lVar8 == 0) ||
           (__this_00 = *(MoreMountains_TopDownEngine_Health_o **)(lVar8 + 0x58),
           __this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_1806a02ee;
        bVar4 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
        if (!bVar4) {
          lVar8 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                   0x20);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          plVar1 = (longlong *)**(longlong **)(lVar8 + 0xb8);
          if (plVar1 == (longlong *)0x0) goto DAT_1806a02ee;
          cVar5 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x12,*(undefined8 *)(*plVar1 + 0x1f0));
          if (cVar5 == '\0') {
            x = (UnityEngine_Object_o *)
                NonAllocExtensions__GetComponentInParentNonAlloc<object>
                          ((UnityEngine_Component_o *)__this_00,true,
                           _Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
            bVar4 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar4) {
              if (x == (UnityEngine_Object_o *)0x0) goto DAT_1806a02ee;
              if (*(char *)((longlong)&x[0xe].fields.m_CachedPtr + 4) == '\0') {
                __this_03 = World_Characters_Bosses_BossTierData__get_Instance();
                if (__this_03 == (World_Characters_Bosses_BossTierData_o *)0x0) goto DAT_1806a02ee;
                iVar6 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                                  (__this_03,*(int32_t *)&x[0xd].monitor);
                if (iVar6 == 10) {
                  (**(code **)(*plVar1 + 0x1f8))(plVar1,0x12,1,0,*(undefined8 *)(*plVar1 + 0x200));
                }
              }
            }
          }
        }
        pWVar2 = this->super._StatCharacterOwner_k__BackingField;
        this->_hasHitObstacleDuringCharge = 2;
        if ((pWVar2 == (World_Characters_IStatCharacter_o *)0x0) ||
           (__this_04 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
           __this_04 == (World_Statuses_StatusController_o *)0x0)) goto DAT_1806a02ee;
        World_Statuses_StatusController__AddStatusForTime
                  (__this_04,4,(World_Statuses_IStatusChanger_o *)__this,
                   this->_stunDurationAfterHittingObstacle);
      }
      __this_05 = (World_Items_FoodSpawner_o *)
                  UnityEngine_GameObject__GetComponentInParent<object>
                            (__this_02,
                             _Method_UnityEngine_GameObject_GetComponentInParent<FoodSpawner>__);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_05,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (__this_05 == (World_Items_FoodSpawner_o *)0x0) goto DAT_1806a02ee;
        World_Items_FoodSpawner__TrySpawnFood(__this_05);
      }
      return;
    }
  }
DAT_1806a02ee:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a0d50


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__TryUnlockOpportunistic
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t iVar5;
  longlong lVar6;
  UnityEngine_Object_o *x;
  World_Characters_Bosses_BossTierData_o *__this_01;
  
  lVar6 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  if ((lVar6 != 0) &&
     (__this_00 = *(MoreMountains_TopDownEngine_Health_o **)(lVar6 + 0x58),
     __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
    if (!bVar3) {
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      plVar1 = (longlong *)**(longlong **)(lVar6 + 0xb8);
      if (plVar1 == (longlong *)0x0) goto code_r0x0001806a0ed4;
      cVar4 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x12,*(undefined8 *)(*plVar1 + 0x1f0));
      if (cVar4 == '\0') {
        x = (UnityEngine_Object_o *)
            NonAllocExtensions__GetComponentInParentNonAlloc<object>
                      ((UnityEngine_Component_o *)__this_00,true,
                       _Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806a0ed4;
          if (*(char *)((longlong)&x[0xe].fields.m_CachedPtr + 4) == '\0') {
            __this_01 = World_Characters_Bosses_BossTierData__get_Instance();
            if (__this_01 == (World_Characters_Bosses_BossTierData_o *)0x0)
            goto code_r0x0001806a0ed4;
            iVar5 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                              (__this_01,*(int32_t *)&x[0xd].monitor);
            if (iVar5 == 10) {
              (**(code **)(*plVar1 + 0x1f8))(plVar1,0x12,1,0,*(undefined8 *)(*plVar1 + 0x200));
            }
          }
        }
      }
    }
    return;
  }
code_r0x0001806a0ed4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a07f0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__SetDamage
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar2;
  code *pcVar3;
  uint uVar4;
  float fStackX_c;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pMVar2 = this->_additionalDamageOnTouchPoints;
    fStackX_c = damageRange.fields.y;
    (pMVar1->fields).MinDamageCaused = damageRange.fields.x;
    (pMVar1->fields).MaxDamageCaused = fStackX_c;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar2 = this->_additionalDamageOnTouchPoints;
    uVar4 = 0;
    do {
      if ((int)pMVar2->max_length <= (int)uVar4) {
        return;
      }
      if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar2->max_length <= uVar4) {
        FUN_18044fdb0(uVar4,fStackX_c,method);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      method = (MethodInfo *)pMVar2->m_Items[(int)uVar4];
      if ((MoreMountains_TopDownEngine_DamageOnTouch_o *)method ==
          (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) break;
      uVar4 = uVar4 + 1;
      (((MoreMountains_TopDownEngine_DamageOnTouch_o *)method)->fields).MaxDamageCaused = fStackX_c;
      (((MoreMountains_TopDownEngine_DamageOnTouch_o *)method)->fields).MinDamageCaused =
           damageRange.fields.x;
    } while (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69f970


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
               (pMVar1->fields).HitDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__AddListener
              (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                   (pMVar4->m_Items[(int)uVar5]->fields).HitDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (pUVar2,(UnityEngine_Events_UnityAction_T0__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a0ff0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_Health__o *pUVar2;
  code *pcVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_array *pMVar4;
  uint uVar5;
  
  pMVar1 = this->_damageOnTouch;
  if ((pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar2 = (pMVar1->fields).HitDamageableEvent,
     pUVar2 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    if (this->_additionalDamageOnTouchPoints ==
        (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) {
      return;
    }
    pMVar4 = this->_additionalDamageOnTouchPoints;
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar4->max_length <= (int)uVar5) {
        return;
      }
      pMVar4 = this->_additionalDamageOnTouchPoints;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
      if ((uint)pMVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pMVar4->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar2 = (pMVar4->m_Items[(int)uVar5]->fields).HitDamageableEvent,
         pUVar2 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) break;
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
                 _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
      pMVar4 = this->_additionalDamageOnTouchPoints;
      uVar5 = uVar5 + 1;
      if (pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a10e0


void World_Evolutions_Abilities_Attacks_CharacterChargeAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterChargeAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  TriggerWhenReadyEvent_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_chargeDuration = 2.0;
  this->_chargeDistance = 8.0;
  this->_stunDurationAfterHittingObstacle = 1.0;
  this->_selfDamageIfCollidingWithTrees.fields.x = 1.0;
  this->_selfDamageIfCollidingWithTrees.fields.y = 5.0;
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
  this->_attackBoolToSet = _Str_Attacking_Primary;
  func_0x00018044ee10(&this->_attackBoolToSet,_Str_Attacking_Primary);
  this->_chargeStartFinishedAnimatorDataKeyword = _Str_ChargeStart;
  func_0x00018044ee10(&this->_chargeStartFinishedAnimatorDataKeyword,_Str_ChargeStart);
  this->_chargeEndFinishedAnimatorDataKeyword = _Str_ChargeEnd;
  func_0x00018044ee10(&this->_chargeEndFinishedAnimatorDataKeyword,_Str_ChargeEnd);
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<bool>__ctor__);
  this->OnChargingStateChanged = (Helpers_Events_Event_bool__o *)__this_00;
  func_0x00018044ee10(&this->OnChargingStateChanged);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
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
  __this_02 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_02);
  this->super.OnAttackInitialized = __this_02;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_02,in_R8,in_R9,unaff_RDI);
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


