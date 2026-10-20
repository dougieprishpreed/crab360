// RVA 0x6e6780


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__Awake
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_SortingLayer__NameToID(_Str_Above);
  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_TypeInfo->static_fields->
  ABOVE_LAYER_INDEX = iVar1;
  return;
}


// RVA 0x6e6c10


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  code *pcVar1;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (this->_attackInProgress == false) {
    return;
  }
  __this_00 = this->_attackAudioDriver;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
                                            (*(__this->klass->vtable)._86_ResetToInitialState.methodPtr)
              (__this,(__this->klass->vtable)._86_ResetToInitialState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e7480


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  if (this->_attackInProgress != false) {
                                            (*(__this->klass->vtable)._86_ResetToInitialState.methodPtr)
              (__this,(__this->klass->vtable)._86_ResetToInitialState.method);
    return;
  }
  return;
}


// RVA 0x6e6c70


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__ResetToInitialState
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  UnityEngine_Rigidbody2D_o *pUVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Rendering_SortingGroup_o *pUVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  
  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__SetColliderEnabledState
            (__this,true);
  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__ReturnDiveAttackAreaPrefabInstanceToPool
            (__this);
  __this_00 = this->super.super._ownerAnimator;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (__this_00,this->_attackBoolToSet,false);
    pUVar1 = this->_ownerRigidbody;
    this->_attackInProgress = false;
    if (pUVar1 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UnityEngine_Rigidbody2D__set_bodyType
                (pUVar1,this->_previousKinematicState);
      pUVar1 = this->_ownerRigidbody;
      if (pUVar1 != (UnityEngine_Rigidbody2D_o *)0x0) {
        UnityEngine_Rigidbody2D__set_linearVelocity
                  (pUVar1,(UnityEngine_Vector2_o)
                          (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
        pMVar2 = this->super.super._weaponAim;
        if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
          (pMVar2->fields).AimControlActive = true;
          x = (UnityEngine_Object_o *)this->_ownerSortingGroup;
          bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          if (bVar6) {
            pUVar3 = this->_ownerSortingGroup;
            if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806e6e04;
            UnityEngine_Rendering_SortingGroup__set_sortingLayerID
                      (pUVar3,this->_ownerSortingLayerIndex);
            pUVar3 = this->_ownerSortingGroup;
            if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806e6e04;
            UnityEngine_Rendering_SortingGroup__set_sortingOrder
                      (pUVar3,this->_ownerSortingLayerOrder);
          }
          pWVar4 = this->super._NavMeshController_k__BackingField;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            pWVar4 = this->super._NavMeshController_k__BackingField;
            if (pWVar4 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
            goto code_r0x0001806e6e04;
            World_Characters_AMovementController__TryEnableMovement
                      ((World_Characters_AMovementController_o *)pWVar4,
                       (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
          }
          return;
        }
      }
    }
  }
code_r0x0001806e6e04:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e7100


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__SetOwner
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Rigidbody2D_o *pUVar5;
  UnityEngine_Rigidbody2D_o **ppUVar6;
  ulonglong uVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,newOwner,handleWeapon
             );
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)newOwner,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar4) {
    __this_00 = (UnityEngine_Component_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 == (UnityEngine_Component_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = (UnityEngine_Rigidbody2D_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,_Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    this->_ownerRigidbody = pUVar5;
  }
  else {
    this->_ownerRigidbody = (UnityEngine_Rigidbody2D_o *)0x0;
  }
  ppUVar6 = &this->_ownerRigidbody;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x6e72a0


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__StartAttackSignalling
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               UnityEngine_Vector2_o landingPosition,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControlActive = false;
                                            (*(__this->klass->vtable)._91_InitializeDiveAttackAreaPrefabFromSpawningPool.methodPtr)
              (__this,landingPosition.fields,
               (__this->klass->vtable)._91_InitializeDiveAttackAreaPrefabFromSpawningPool.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e6880


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *__this_00;
  General_DynamicBezierCurve_o *x;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  longlong lVar5;
  
  if (DAT_184bde7b3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_OnDealtDamage__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AttachableVisual_DiveAttack>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    DAT_184bde7b3 = '\x01';
  }
  pWVar1 = this->_damageAreaVisualTemplateInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_damageAreaVisualTemplateInstance;
    if ((pWVar1 == (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) ||
       (pMVar2 = (pWVar1->fields)._damageOnTouch,
       pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto LAB_1806e7041;
    __this_00 = (pMVar2->fields).HitDamageableEvent;
    call = (UnityEngine_Events_UnityAction_T0__T1__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 == (UnityEngine_Events_UnityEvent_Health__o *)0x0) goto LAB_1806e7041;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,call,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0)
    goto LAB_1806e7041;
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_damageAreaVisualTemplateInstance,
               _Method_SpawningPoolManager_ReturnToPool<AttachableVisual_DiveAttack>__);
    this->_damageAreaVisualTemplateInstance =
         (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance);
  }
  x = this->_splineInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0) {
LAB_1806e7041:
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    func_0x00018044ee10(&this->_splineInstance,0);
  }
  return;
}


// RVA 0x6e6850


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  
  pWVar1 = this->_damageAreaVisualTemplateInstance;
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (pWVar1->fields)._chargeVisualRenderer;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_SpriteRenderer__set_sprite
              (__this_00,(pWVar1->fields)._damageAreaSprite);
    obj = (pWVar1->fields)._damageAreaCollider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e67d0


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_damageAreaVisualTemplateInstance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_damageAreaVisualTemplateInstance;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__EnableDamageArea
              (pWVar1);
  }
  return;
}


// RVA 0x6e6890


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__InitializeDiveAttackAreaPrefabFromSpawningPool
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               UnityEngine_Vector2_o landingPosition,MethodInfo *method)

{
  SpawningPoolManager_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_01;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *pWVar5;
  UnityEngine_Events_UnityAction_T0__o *call;
  UnityEngine_Vector2_Fields UStack_38;
  undefined8 uStack_30;
  UnityEngine_Vector2_Fields UStack_28;
  longlong lStack_20;
  
  if (cRam0000000184bde7b1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_OnDealtDamage__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AttachableVisual_DiveAttack>__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde7b1 = '\x01';
  }
  pWVar5 = this->_damageAreaVisualTemplateInstance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  pWVar5 = this->_damageAreaVisualTemplatePrefab;
  __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  uStack_30 = (ulonglong)uStack_30._4_4_ << 0x20;
  UStack_28.x = 0.0;
  UStack_28.y = 0.0;
  lStack_20 = 0;
  UStack_38 = landingPosition.fields;
  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
            ((System_Nullable_Vector3__o *)&UStack_28,(UnityEngine_Vector3_o *)&UStack_38,
             _Method_System_Nullable<Vector3>__ctor__);
  if (__this_00 != (SpawningPoolManager_o *)0x0) {
    UStack_38 = UStack_28;
    uStack_30 = lStack_20;
    pWVar5 = (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)
             SpawningPoolManager__GetInstance<object>
                       (__this_00,(Il2CppObject *)pWVar5,(UnityEngine_Transform_o *)0x0,
                        (System_Nullable_Vector3__o *)&UStack_38,
                        _Method_SpawningPoolManager_GetInstance<AttachableVisual_DiveAttack>__);
    this->_damageAreaVisualTemplateInstance = pWVar5;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance,pWVar5);
    pWVar5 = this->_damageAreaVisualTemplateInstance;
    if (pWVar5 != (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) {
      World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack__Initialize
                (pWVar5,__this);
      pWVar5 = this->_damageAreaVisualTemplateInstance;
      if ((pWVar5 != (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) &&
         (pMVar1 = (pWVar5->fields)._damageOnTouch,
         pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) {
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e7050


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__SetColliderEnabledState
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               bool enabled,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Behaviour_o *__this_01;
  Il2CppObject *obj;
  
  lVar3 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                    (__this,(__this->klass->vtable)._6_get_Owner.method);
  if ((lVar3 != 0) &&
     (*(UnityEngine_Component_o **)(lVar3 + 0x58) != (UnityEngine_Component_o *)0x0)) {
    __this_01 = (UnityEngine_Behaviour_o *)
                UnityEngine_Component__GetComponent<object>
                          (*(UnityEngine_Component_o **)(lVar3 + 0x58),
                           _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,enabled);
      __this_00 = (UnityEngine_Component_o *)this->_ownerRigidbody;
      if (__this_00 != (UnityEngine_Component_o *)0x0) {
        obj = UnityEngine_Component__GetComponent<object>
                        (__this_00,_Method_UnityEngine_Component_GetComponent<Collider2D>__);
        if (obj != (Il2CppObject *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,enabled,0);
            DAT_184bf303b = '\x01';
          }
          if (obj != (Il2CppObject *)0x0) {
            pIVar1 = obj[1].klass;
            if (pIVar1 == (Il2CppClass *)0x0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(pIVar1,enabled);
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


// RVA 0x6e6e10


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__ReturnDiveAttackAreaPrefabInstanceToPool
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *pWVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *__this_00;
  General_DynamicBezierCurve_o *x;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  longlong lVar5;
  
  if (DAT_184bde7b3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_OnDealtDamage__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AttachableVisual_DiveAttack>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    DAT_184bde7b3 = '\x01';
  }
  pWVar1 = this->_damageAreaVisualTemplateInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_damageAreaVisualTemplateInstance;
    if ((pWVar1 == (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0) ||
       (pMVar2 = (pWVar1->fields)._damageOnTouch,
       pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto LAB_1806e7041;
    __this_00 = (pMVar2->fields).HitDamageableEvent;
    call = (UnityEngine_Events_UnityAction_T0__T1__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 == (UnityEngine_Events_UnityEvent_Health__o *)0x0) goto LAB_1806e7041;
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,call,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0)
    goto LAB_1806e7041;
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_damageAreaVisualTemplateInstance,
               _Method_SpawningPoolManager_ReturnToPool<AttachableVisual_DiveAttack>__);
    this->_damageAreaVisualTemplateInstance =
         (World_Evolutions_Abilities_Attacks_AttachableVisual_DiveAttack_o *)0x0;
    func_0x00018044ee10(&this->_damageAreaVisualTemplateInstance);
  }
  x = this->_splineInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0) {
LAB_1806e7041:
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    func_0x00018044ee10(&this->_splineInstance,0);
  }
  return;
}


// RVA 0x6e72d0


bool World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               World_MapGeneration_GridCellId_o potentialLandingSpotGridCellId,
               UnityEngine_Vector2_o startingPosition,float minDistance,
               bool startingSpotWasInBramble,MethodInfo *method)

{
  float *pfVar1;
  System_Collections_Generic_HashSet_GridCellId__o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int32_t iVar8;
  longlong lVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = this->_alreadyCheckedPotentialLandingSpots;
  if (__this_00 != (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,potentialLandingSpotGridCellId,
                       _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    if (bVar5) {
      lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
      if (__this_01 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806e7479;
      pUVar10 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          (aUStack_38,__this_01,potentialLandingSpotGridCellId,true);
      uVar4._0_4_ = (pUVar10->fields).x;
      uVar4._4_4_ = (pUVar10->fields).y;
      fVar11 = (float)FUN_1805a3020(startingPosition.fields,uVar4);
      if ((minDistance <= fVar11) &&
         (pfVar1 = &this->_diveAreaMaxDistance, fVar11 < *pfVar1 || fVar11 == *pfVar1)) {
        iVar8 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                          (__this_01,potentialLandingSpotGridCellId);
        cVar6 = (*(code *)__this->klass[1]._1.image)(__this,iVar8);
        if ((cVar6 != '\0') &&
           ((bVar5 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                               (__this_01,potentialLandingSpotGridCellId), !bVar5
            && (bVar5 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                  (__this_01,potentialLandingSpotGridCellId),
               bVar5 == startingSpotWasInBramble)))) {
          pSVar2 = this->_reusablePotentialLandingSpots;
          if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
            FUN_180004de0(pSVar2,potentialLandingSpotGridCellId.fields,
                          _Method_System_Collections_Generic_List<GridCellId>_Add__);
            return true;
          }
          goto code_r0x0001806e7479;
        }
      }
    }
    return false;
  }
code_r0x0001806e7479:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6e6ab0


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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
code_r0x0001806e6b52:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto code_r0x0001806e6b52;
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


// RVA 0x6e74c0


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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


// RVA 0x6e6b60


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__OnDealtDamage
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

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


// RVA 0x6e7520


void World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack___ctor
               (World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  System_Collections_Generic_List_GridCellId__o *__this_00;
  System_Collections_Generic_IEqualityComparer_T__o *comparer;
  System_Collections_Generic_HashSet_GridCellId__o *__this_01;
  System_Collections_Generic_List_UnityAction_Health___o *__this_02;
  undefined1 auStackX_8 [8];
  
  this->_distanceToTravelToLandingPointPerSecond = 2.0;
  this->_diveAreaMaxDistance = 15.0;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->_onAttackStarted = pUVar1;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar1);
  this->_onAttackFinished = pUVar1;
  func_0x00018044ee10(&this->_onAttackFinished,pUVar1);
  this->_splineXPercentageLandingPoint = 0.6;
  this->_splineYVerticalOffsetFromLandingPoint = 5.5;
  this->_idealDistanceFromPreviousBodyPart = 1.0;
  this->_progressToEnableTheDamageArea = 0.9;
  this->_progressToTriggerTheImpactVfx = 1.0;
  this->_attackBoolToSet = _Str_Attacking_Ultimate;
  func_0x00018044ee10(&this->_attackBoolToSet,_Str_Attacking_Ultimate);
  __this_00 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_reusablePotentialLandingSpots = __this_00;
  func_0x00018044ee10(&this->_reusablePotentialLandingSpots,__this_00);
  auStackX_8[0] = 0;
  comparer = (System_Collections_Generic_IEqualityComparer_T__o *)
             func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,auStackX_8)
  ;
  __this_01 = (System_Collections_Generic_HashSet_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
  System_Collections_Generic_HashSet<GridCellId>___ctor
            (__this_01,comparer,_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
  this->_alreadyCheckedPotentialLandingSpots = __this_01;
  func_0x00018044ee10(&this->_alreadyCheckedPotentialLandingSpots,__this_01);
  __this_02 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->_onDamaged = __this_02;
  func_0x00018044ee10(&this->_onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack___ctor
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  return;
}


