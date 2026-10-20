// RVA 0x6a88e0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__Initialization
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  byte bVar1;
  float fVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar4;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  UnityEngine_Renderer_o *__this_02;
  Helpers_Events_EventBinder_o *__this_03;
  Helpers_Events_Event_o *source;
  World_Characters_PlayerCharacter_o *pWVar5;
  code *pcVar6;
  float fVar7;
  bool bVar8;
  UnityEngine_Events_UnityAction_T0__o *call;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_Component_o *__this_04;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  System_Action_o *listener;
  World_Characters_IStatCharacter_o *pWVar14;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184bde4e5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_AiDetectionController__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_OnHitHealthDamageable__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde4e5 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pWVar3 = this->super._StatCharacterOwner_k__BackingField;
  if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
    bVar1 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
       ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo)) {
      pWVar14 = (World_Characters_IStatCharacter_o *)0x0;
      if ((pWVar3->klass->_2).typeHierarchy
          [(ulonglong)(World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment -
           1] == (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo) {
        pWVar14 = pWVar3;
      }
      this->_aiDetectionController =
           (World_AI_AIDetectionController_o *)pWVar14[0x29].klass;
      func_0x00018044ee10(&this->_aiDetectionController);
      pUVar9 = (UnityEngine_Object_o *)this->_damageArea;
      bVar8 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        (*(__this->klass->vtable)._85_CreateDamageArea.methodPtr)
                  (__this,(__this->klass->vtable)._85_CreateDamageArea.method);
        (*(__this->klass->vtable)._90_DisableDamageArea.methodPtr)
                  (__this,(__this->klass->vtable)._90_DisableDamageArea.method);
        (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
                  (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
      }
      pMVar4 = this->ExistingDamageArea;
      if (pMVar4 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        __this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                    (pMVar4->fields).HitDamageableEvent;
        call = (UnityEngine_Events_UnityAction_T0__o *)
               func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
          UnityEngine_Events_UnityEvent<bool>__AddListener
                    (__this_00,call,_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
          __this_01 = this->_tongueTip;
          if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)__this_01,false);
            __this_02 = (UnityEngine_Renderer_o *)this->_tongueLineRenderer;
            if (__this_02 != (UnityEngine_Renderer_o *)0x0) {
              UnityEngine_Renderer__set_enabled(__this_02,false);
              pUVar9 = (UnityEngine_Object_o *)
                       (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
              bVar8 = UnityEngine_Object__op_Inequality
                                (pUVar9,(UnityEngine_Object_o *)0x0);
              if (bVar8) {
                pMVar4 = this->_damageOnTouch;
                __this_04 = (UnityEngine_Component_o *)
                            (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
                if ((__this_04 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar10 = UnityEngine_Component__get_gameObject(__this_04),
                   pMVar4 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0))
                goto code_r0x0001806a8dde;
                (pMVar4->fields).Owner = pUVar10;
                func_0x00018044ee10(&(pMVar4->fields).Owner);
              }
              pUVar10 = this->_damageArea;
              if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
                 (pUVar11 = UnityEngine_GameObject__get_transform(pUVar10),
                 pUVar11 != (UnityEngine_Transform_o *)0x0)) {
                pUVar12 = UnityEngine_Transform__get_localScale
                                    (aUStack_48,pUVar11);
                fVar2 = (pUVar12->fields).z;
                fVar7 = (pUVar12->fields).y;
                this->_initialDamageAreaSize.fields.x = (pUVar12->fields).x;
                this->_initialDamageAreaSize.fields.y = fVar7;
                this->_initialDamageAreaSize.fields.z = fVar2;
                pUVar9 = (UnityEngine_Object_o *)
                         UnityEngine_Component__GetComponentInParent<object>
                                   ((UnityEngine_Component_o *)__this,
                                    _Method_UnityEngine_Component_GetComponentInParent<PlayerCharacter>__
                                   );
                bVar8 = UnityEngine_Object__op_Inequality
                                  (pUVar9,(UnityEngine_Object_o *)0x0);
                if (!bVar8) {
                  return;
                }
                if (pUVar9 != (UnityEngine_Object_o *)0x0) {
                  __this_03 = this->_eventBinder;
                  lVar13 = (*(code *)pUVar9->klass[5]._1.generic_class)
                                     (pUVar9,pUVar9->klass[5]._1.typeMetadataHandle);
                  if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0x48) != 0)) {
                    source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar13 + 0x48) + 0x20);
                    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (__this_03 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind
                                (__this_03,source,listener,false,1000);
                      if (cRam0000000184bde4e7 == '\0') {
                        il2cpp_init_metadata(&
                                      Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                     );
                        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
                        cRam0000000184bde4e7 = '\x01';
                      }
                      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0)
                      {
                        func_0x00018044fe60();
                      }
                      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0)
                      {
                        func_0x00018044fe60();
                      }
                      pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                               _Instance_k__BackingField;
                      if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
                          (lVar13 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                                              (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.
                                                      method), lVar13 != 0)) &&
                         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar13 + 0x48) !=
                          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar13 + 0x48),
                                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__)
                        ;
                        aUStack_48[0].fields.x =
                             extraout_XMM0_Da * this->_initialDamageAreaSize.fields.x;
                        aUStack_48[0].fields.y =
                             extraout_XMM0_Da * this->_initialDamageAreaSize.fields.y;
                        aUStack_48[0].fields.z =
                             extraout_XMM0_Da * this->_initialDamageAreaSize.fields.z;
                        pUVar10 = this->_damageArea;
                        if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
                           (pUVar11 = UnityEngine_GameObject__get_transform
                                                (pUVar10),
                           pUVar11 != (UnityEngine_Transform_o *)0x0)) {
                          UnityEngine_Transform__set_localScale
                                    (pUVar11,aUStack_48);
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
code_r0x0001806a8dde:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8f40


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__OnDestroy
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Events_UnityAction_T0__o *call;
  
  if (cRam0000000184bde4e6 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_OnHitHealthDamageable__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde4e6 = '\x01';
  }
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
    pMVar1 = this->ExistingDamageArea;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pMVar1 = this->ExistingDamageArea;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      __this_01 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                  (pMVar1->fields).HitDamageableEvent;
      call = (UnityEngine_Events_UnityAction_T0__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_01 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
        UnityEngine_Events_UnityEvent<bool>__AddListener
                  (__this_01,call,_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9300


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__OnPlayerAttackAreaModifierStatChanged
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  World_Characters_PlayerCharacter_o *pWVar1;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *__this_01;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar3 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    if ((lVar3 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x48) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x48),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      aUStack_48[0].fields.x = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.x;
      aUStack_48[0].fields.y = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.y;
      aUStack_48[0].fields.z = extraout_XMM0_Da * this->_initialDamageAreaSize.fields.z;
      __this_00 = this->_damageArea;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        __this_01 = UnityEngine_GameObject__get_transform(__this_00);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localScale(__this_01,aUStack_48);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8430


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CreateDamageArea
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  UnityEngine_Collider2D_o *pUVar6;
  UnityEngine_Object_o *x;
  longlong lVar7;
  
  pMVar1 = this->ExistingDamageArea;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->ExistingDamageArea;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar1);
    this->_damageArea = pUVar4;
    func_0x00018044ee10(&this->_damageArea);
    pUVar4 = this->_damageArea;
    if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar4 = System_IntPtr__op_Explicit(pUVar4),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar5 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
      this->_damageAreaCollider = pUVar5;
      func_0x00018044ee10(&this->_damageAreaCollider);
      pUVar4 = this->_damageArea;
      if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar4 = System_IntPtr__op_Explicit(pUVar4),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        pUVar6 = (UnityEngine_Collider2D_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
        this->_damageAreaCollider2D = pUVar6;
        func_0x00018044ee10(&this->_damageAreaCollider2D,pUVar6);
        this->_damageOnTouch = this->ExistingDamageArea;
        func_0x00018044ee10(&this->_damageOnTouch);
        pMVar1 = this->_damageOnTouch;
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (pMVar1->fields)._ContextualDeathTip_k__BackingField =
               this->super._contextualDeathTip;
          if (this->super.CanDamageOwner == false) {
            x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
            bVar3 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (bVar3) {
              pMVar1 = this->_damageOnTouch;
              lVar7 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
              if (((lVar7 != 0) &&
                  (*(UnityEngine_Component_o **)(lVar7 + 0x58) != (UnityEngine_Component_o *)0x0))
                 && (pUVar4 = UnityEngine_Component__get_gameObject
                                        (*(UnityEngine_Component_o **)(lVar7 + 0x58)),
                    pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) {
                (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
                          (pMVar1,pUVar4,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
                return;
              }
              goto code_r0x0001806a862e;
            }
          }
          return;
        }
      }
    }
  }
code_r0x0001806a862e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a83c0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde4e9 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoLaunchAttack>d__29_TypeInfo
                 );
    cRam0000000184bde4e9 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoLaunchAttack>d__29_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a82f0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoExtendOrRetractTongue
          (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,float speed,
          UnityEngine_Vector2_o origin,UnityEngine_Vector2_o destination,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  UnityEngine_Vector2_Fields method_00;
  float fStack_44;
  float fStack_3c;
  
  method_00 = origin.fields;
  if (cRam0000000184bde4ea == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoExtendOrRetractTongue>d__30_TypeInfo
                 );
    cRam0000000184bde4ea = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoExtendOrRetractTongue>d__30_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[3].monitor = __this;
  func_0x00018044ee10(&__this_00[3].monitor,__this);
  fStack_44 = origin.fields.y;
  *(float *)((longlong)&__this_00[2].klass + 4) = fStack_44;
  fStack_3c = destination.fields.y;
  *(float *)&__this_00[3].klass = speed;
  *(float *)&__this_00[2].klass = origin.fields.x;
  *(float *)&__this_00[2].monitor = destination.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_3c;
  return __this_00;
}


// RVA 0x6a9480


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__SetTonguePositionOffset
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Vector3_o *position,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_LineRenderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_tongueTip;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.z = (position->fields).z;
      UStack_28.x = (position->fields).x;
      UStack_28.y = (position->fields).y;
      UnityEngine_Transform__set_position
                (pUVar3,(UnityEngine_Vector3_o *)&UStack_28);
      pUVar3 = this->_mouthStartRoot;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar1 = this->_tongueLineRenderer;
        pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar3);
        if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
          UStack_28.x = (pUVar4->fields).x;
          UStack_28.y = (pUVar4->fields).y;
          UStack_28.z = (pUVar4->fields).z;
          UnityEngine_LineRenderer__SetPosition
                    (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28);
          pUVar1 = this->_tongueLineRenderer;
          if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
            UStack_28.x = (position->fields).x;
            UStack_28.y = (position->fields).y;
            UStack_28.z = (position->fields).z;
            UnityEngine_LineRenderer__SetPosition
                      (pUVar1,1,(UnityEngine_Vector3_o *)&UStack_28);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9570


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  x = this->_damageAreaVisualTemplate;
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControlActive = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a95f0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__StartAttackingDamageSignaling
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  GlobalGameDataHolder_o *pGVar6;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if (pGVar6 != (GlobalGameDataHolder_o *)0x0) {
    uVar3._0_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.r;
    uVar3._4_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.g;
    uVar4._0_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.b;
    uVar4._4_4_ = (pGVar6->fields).deadlyDamageAreaColour.fields.a;
    pUVar1 = this->_damageAreaVisualTemplate;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      return;
    }
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      aUStack_28[0]._0_8_ = uVar3;
      aUStack_28[0]._8_8_ = uVar4;
      UnityEngine_SpriteRenderer__set_color
                (pUVar1,(UnityEngine_Color_o *)aUStack_28);
      pUVar1 = this->_damageAreaVisualTemplate;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a87e0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Renderer_o *__this_00;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_damageAreaVisualTemplate;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_damageAreaVisualTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a8893;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
  }
  pUVar1 = this->_tongueTip;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
    __this_00 = (UnityEngine_Renderer_o *)this->_tongueLineRenderer;
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled(__this_00,false);
      pMVar2 = this->super.super._weaponAim;
      if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        (pMVar2->fields).AimControlActive = true;
        return;
      }
    }
  }
code_r0x0001806a8893:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a88a0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__HideTongue
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_LineRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_tongueTip;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)__this_00,false);
    obj = this->_tongueLineRenderer;
    if (obj != (UnityEngine_LineRenderer_o *)0x0) {
      if (DAT_184bf2026 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,0,
                      0);
        DAT_184bf2026 = '\x01';
      }
      if (obj != (UnityEngine_LineRenderer_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf20a8 == (code *)0x0) {
          _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
        }
                                                (*_DAT_184bf20a8)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8700


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Collider_o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = this->_damageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(__this_00);
    pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_01 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
      if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806a87d2;
      UnityEngine_Behaviour__set_enabled(__this_01,true);
    }
    pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_02 = this->_damageAreaCollider;
      if (__this_02 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001806a87d2;
      UnityEngine_Collider__set_enabled(__this_02,true);
    }
    return;
  }
code_r0x0001806a87d2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8640


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806a86fa;
    UnityEngine_Behaviour__set_enabled(__this_00,false);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->_damageAreaCollider;
    if (__this_01 == (UnityEngine_Collider_o *)0x0) {
code_r0x0001806a86fa:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_01,false);
  }
  return;
}


// RVA 0x6a9080


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__OnDisable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_c *pWVar1;
  
  if (this->super._hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->super._hasLaunchedAttack = false;
    (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(pWVar1->vtable)._41_TurnWeaponOff.method);
  }
  if (this->_attackInProgress != false) {
    pWVar1 = __this->klass;
    this->_attackInProgress = false;
    (*(pWVar1->vtable)._90_DisableDamageArea.methodPtr)
              (__this,(pWVar1->vtable)._90_DisableDamageArea.method);
                                            (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
              (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
    return;
  }
  return;
}


// RVA 0x6a96b0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  __this_00 = this->super.super._ownerAnimator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->static_fields->
               IS_EXTENDING_TONGUE_ANIM_HASH,false);
    (*(__this->klass->vtable)._90_DisableDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._90_DisableDamageArea.method);
    (*(__this->klass->vtable)._88_EndAttackSignalling.methodPtr)
              (__this,(__this->klass->vtable)._88_EndAttackSignalling.method);
    this->_attackInProgress = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a90f0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__OnHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Object_o *pUVar6;
  Il2CppObject *pIVar7;
  World_Statuses_StatusController_o *__this_00;
  float fVar8;
  float extraout_XMM0_Da;
  
  lVar4 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                    (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (lVar4 == 0) {
code_r0x0001806a92f5:
    /*NullRef*/ THROW();
    return;
  }
  pUVar6 = *(UnityEngine_Object_o **)(lVar4 + 0x58);
  bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)health,pUVar6);
  if (!bVar3) {
    if (health == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806a92f5;
    fVar8 = (float)(*(health->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                             (health,(health->klass->vtable)._6_get_LastDamageActuallyTaken.method);
    if ((0.0 < fVar8) &&
       (pIVar5 = UnityEngine_Component__GetComponentInParent<object>
                           ((UnityEngine_Component_o *)health,
                            _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__),
       pIVar5 != (Il2CppObject *)0x0)) {
      pUVar6 = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        pWVar1 = this->_aiDetectionController;
        if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
          bVar3 = World_AI_AIDetectionController__get_IsCharmed(pWVar1);
          if (bVar3) {
            pWVar1 = this->_aiDetectionController;
            if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806a92f5;
            pIVar7 = (Il2CppObject *)
                     World_AI_AIDetectionController__get_CharmedBy(pWVar1);
            if (pIVar5 == pIVar7) {
              return;
            }
          }
          if (this->_stunDuration <= 0.0) {
            return;
          }
          lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pIVar5);
          if ((lVar4 != 0) &&
             (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xc0) !=
              (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xc0),
                       _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            fVar8 = this->_stunDuration;
            __this_00 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pIVar5);
            if (__this_00 != (World_Statuses_StatusController_o *)0x0) {
              World_Statuses_StatusController__AddStatusForTime
                        (__this_00,4,(World_Statuses_IStatusChanger_o *)__this,
                         fVar8 * extraout_XMM0_Da);
              return;
            }
          }
        }
        goto code_r0x0001806a92f5;
      }
    }
  }
  return;
}


// RVA 0x6a9450


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__SetDamage
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  float fStackX_c;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    fStackX_c = damageRange.fields.y;
    (pMVar1->fields).MinDamageCaused = damageRange.fields.x;
    (pMVar1->fields).MaxDamageCaused = fStackX_c;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8e60


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_Health__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__ + 0x20) +
             0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onDamaged,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a97e0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onDamaged != (UnityEngine_Events_UnityAction_Health__o *)0x0) {
    pIVar4 = (onDamaged->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onDamaged);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8ed0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitNonDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitNonDamageable,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9850


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitNonDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitNonDamageable != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitNonDamageable->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitNonDamageable);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a8df0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageOnTouch;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitAnythingEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitAnything,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9770


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageOnTouch;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitAnythingEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitAnything != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitAnything->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitAnything,(MethodInfo *)0x0
                        );
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a9910


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash___ctor
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this,MethodInfo *method
               )

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_tongueExtendingSpeedPerSecond = 5.0;
  this->_tongueRetractionSpeedPerSecond = 5.0;
  this->_attackAreaActiveDuration = 1.0;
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


// RVA 0x6a98c0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsExtendingTongue);
  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->static_fields->
  IS_EXTENDING_TONGUE_ANIM_HASH = iVar1;
  return;
}


