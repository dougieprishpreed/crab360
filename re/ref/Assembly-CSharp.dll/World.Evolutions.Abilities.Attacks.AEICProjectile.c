// RVA 0x69cc10


void World_Evolutions_Abilities_Attacks_AEICProjectile__set_Velocity
               (UnityEngine_InputForUI_PointerEvent_o *__this,Unity_IntegerTime_DiscreteTime_o value
               ,MethodInfo *method)

{
  this->_timestamp_k__BackingField.fields.Value = (int64_t)value.fields.Value;
  return;
}


// RVA 0x69bdf0


void World_Evolutions_Abilities_Attacks_AEICProjectile__Awake
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar2;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar3;
  UnityEngine_Events_UnityAction_T0__o *call;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde493 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AEICProjectile_OnDamageAreaTriggeredDamage__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AEICProjectile_OnStateMachineEventExited__
                 );
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde493 = '\x01';
  }
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar1,false);
    pMVar1 = this->_damageOnTouch;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      __this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                  (pMVar1->fields).HitDamageableEvent;
      call = (UnityEngine_Events_UnityAction_T0__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
        UnityEngine_Events_UnityEvent<bool>__AddListener
                  (__this_00,call,_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
        pHVar2 = this->_animationStateChangedEventReceiver;
        if (pHVar2 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pHVar2->fields).OnStateExitEvent;
          listener = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
          System_Action<AnimatorStateEventInfo>___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (__this_01,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,
                       1000,_Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69c3b0


void World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  this->_isMoving = false;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    UnityEngine_MonoBehaviour__InvokeDelayed
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_DelayedReturnToSpawningPool,0.0,0.0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69c560


void World_Evolutions_Abilities_Attacks_AEICProjectile__OnStateMachineEventExited
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *stateEventInfo,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  cVar2 = func_0x000182133030((stateEventInfo->fields).DataKeyword);
  if (cVar2 != '\0') {
    __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
    this->_isMoving = false;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_00,false);
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_DelayedReturnToSpawningPool,0.0);
  }
  return;
}


// RVA 0x69bfe0


void World_Evolutions_Abilities_Attacks_AEICProjectile__Initialize
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,
               World_Characters_IAttackableEntity_o *owner,UnityEngine_Vector2_o spawnPosition,
               UnityEngine_Vector2_o direction,System_Nullable_Vector2__o *damage,float sizeModifier
               ,float maxDistance,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Rigidbody2D_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *pWVar4;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Component_o *__this_02;
  World_Characters_IStatCharacter_o *statCharacter;
  UnityEngine_Vector2_o damageRangeMultiplier;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  UnityEngine_Vector2_Fields aUStack_58 [8];
  
  UStack_68 = spawnPosition.fields;
  aUStack_58[0] = direction.fields;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    UStack_68.y = UStack_68.y;
    UStack_68.x = spawnPosition.fields.x;
    fStack_60 = 0.0;
    UnityEngine_Transform__set_position
              (pUVar7,(UnityEngine_Vector3_o *)&UStack_68);
    __this_00 = this->_rigidbody;
    if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UnityEngine_Rigidbody2D__set_linearVelocity
                (__this_00,
                 (UnityEngine_Vector2_o)
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields)
      ;
      this->_AttackableEntityOwner_k__BackingField = owner;
      func_0x00018044ee10(&this->_AttackableEntityOwner_k__BackingField,owner);
      UStack_68 = (UnityEngine_Vector2_Fields)FUN_1805f2170(aUStack_58,0);
      fVar1 = this->_projectileSpeed;
      pMVar2 = this->_damageOnTouch;
      this->_Velocity_k__BackingField.fields.x = UStack_68.x * fVar1;
      this->_Velocity_k__BackingField.fields.y = UStack_68.y * fVar1;
      if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (*(pMVar2->klass->vtable)._22_ClearIgnoreList.methodPtr)
                  (pMVar2,(pMVar2->klass->vtable)._22_ClearIgnoreList.method);
        if (this->_AttackableEntityOwner_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
          pMVar2 = this->_damageOnTouch;
          __this_02 = (UnityEngine_Component_o *)FUN_180003600(0xb);
          if (__this_02 != (UnityEngine_Component_o *)0x0) {
            UnityEngine_Component__get_gameObject(__this_02);
            if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              (*(pMVar2->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar2);
              pMVar2 = this->_damageOnTouch;
              if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                (pMVar2->fields)._ContextualDeathTip_k__BackingField =
                     this->_ContextualDeathTip_k__BackingField;
                pMVar2 = this->_damageOnTouch;
                if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                  MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar2);
                  pUVar7 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)__this);
                  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                    UStack_68.y = sizeModifier * (pUVar3->oneVector).fields.y;
                    UStack_68.x = sizeModifier * (pUVar3->oneVector).fields.x;
                    fStack_60 = sizeModifier * (pUVar3->oneVector).fields.z;
                    UnityEngine_Transform__set_localScale
                              (pUVar7,(UnityEngine_Vector3_o *)&UStack_68);
                    if ((damage->fields).hasValue == false) {
                      pWVar4 = this->_damageModifier;
                      bVar6 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
                      if (bVar6) {
                        if (owner == (World_Characters_IAttackableEntity_o *)0x0)
                        goto code_r0x00018069c39c;
                        pWVar4 = this->_damageModifier;
                        statCharacter =
                             (World_Characters_IStatCharacter_o *)
                             FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo);
                        if (pWVar4 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)
                        goto code_r0x00018069c39c;
                        World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                                  (pWVar4,statCharacter);
                      }
                    }
                    else {
                      damageRangeMultiplier =
                           System_Nullable<Vector2>__get_Value
                                     (damage,_Method_System_Nullable<Vector2>_get_Value__);
                      pWVar4 = this->_damageModifier;
                      if (pWVar4 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)
                      goto code_r0x00018069c39c;
                      World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                                (pWVar4,damageRangeMultiplier);
                    }
                    pMVar2 = this->_damageOnTouch;
                    this->_isMoving = true;
                    if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pMVar2,true);
                      __this_01 = (UnityEngine_Behaviour_o *)this->_collider;
                      if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled(__this_01,true);
                        UStack_68 = *(UnityEngine_Vector2_Fields *)&damage->fields;
                        fStack_60 = (damage->fields).value.fields.y;
                        (*(__this->klass->vtable)._14_DoInitialize.methodPtr)
                                  (__this,owner,spawnPosition.fields,direction.fields,&UStack_68,
                                   sizeModifier,maxDistance,
                                   (__this->klass->vtable)._14_DoInitialize.method);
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
code_r0x00018069c39c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69c410


void World_Evolutions_Abilities_Attacks_AEICProjectile__OnDamageAreaTriggeredDamage
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  Helpers_Events_Event_Health__o *__this_00;
  
  __this_00 = this->OnDamagedEntity;
  if (__this_00 != (Helpers_Events_Event_Health__o *)0x0) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)health,
               _Method_Helpers_Events_Event<Health>_Invoke__);
  }
  return;
}


// RVA 0x69c600


void World_Evolutions_Abilities_Attacks_AEICProjectile__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar5;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  UnityEngine_Behaviour_o *__this_02;
  ushort uVar9;
  
  if (this->_isMoving != false) {
    if ((other == (UnityEngine_Collider2D_o *)0x0) ||
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)other),
       __this_00 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018069c87b;
    iVar4 = UnityEngine_GameObject__get_layer(__this_00);
    if (iVar4 != LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerIndex_k__BackingField) {
      pIVar5 = UnityEngine_Component__GetComponentInParent<object>
                         ((UnityEngine_Component_o *)other,
                          _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
      if (pIVar5 == (Il2CppObject *)0x0) {
        return;
      }
      if ((this->_AttackableEntityOwner_k__BackingField !=
           (World_Characters_IAttackableEntity_o *)0x0) &&
         (pIVar5 == (Il2CppObject *)this->_AttackableEntityOwner_k__BackingField)) {
        return;
      }
      x = (UnityEngine_Object_o *)FUN_180003600(0xb);
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      bVar3 = true;
      if (bVar2) {
        bVar2 = true;
      }
      else {
        __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                    FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,pIVar5);
        if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018069c87b;
        bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      }
      lVar6 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar5);
      if (lVar6 != 0) {
        plVar7 = (longlong *)FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar5);
        if (plVar7 == (longlong *)0x0) {
code_r0x00018069c87b:
          /*NullRef*/ THROW();
          return;
        }
        lVar6 = *plVar7;
        if (*(ushort *)(lVar6 + 0x12e) != 0) {
          uVar9 = 0;
          do {
            if (*(World_Characters_IStatCharacter_c **)
                 (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
                World_Characters_IStatCharacter_TypeInfo) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 0x1a)
                        * 0x10 + 0x138 + lVar6);
              goto code_r0x00018069c815;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(lVar6 + 0x12e));
        }
        puVar8 = (undefined8 *)FUN_18044cf50(plVar7,World_Characters_IStatCharacter_TypeInfo,0x1a);
code_r0x00018069c815:
        __this_02 = (UnityEngine_Behaviour_o *)(*(code *)*puVar8)(plVar7);
        if (__this_02 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018069c87b;
        bVar3 = UnityEngine_Behaviour__get_enabled(__this_02);
      }
      if ((bVar3 & bVar2) == 0) {
        return;
      }
    }
    (*(__this->klass->vtable)._16_TriggerImpact.methodPtr)
              (__this,(__this->klass->vtable)._16_TriggerImpact.method);
  }
  return;
}


// RVA 0x69c950


void World_Evolutions_Abilities_Attacks_AEICProjectile__TriggerImpact
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_rigidbody;
  this->_isMoving = false;
  if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_linearVelocity
              (__this_00,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
    __this_01 = (UnityEngine_Behaviour_o *)this->_collider;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,false);
      __this_02 = this->_animator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo);
      }
      if (__this_02 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTrigger
                  (__this_02,
                   World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo->static_fields->
                   EXPLOSION_ANIMATION_PARAM);
        pAVar1 = this->_impactSfx;
        if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
          cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar3 != '\0') {
            pAVar1 = this->_impactSfx;
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
            if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018069ca64;
            AK_Wwise_Event__Post(pAVar1,gameObject);
          }
          return;
        }
      }
    }
  }
code_r0x00018069ca64:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69c890


void World_Evolutions_Abilities_Attacks_AEICProjectile__TriggerImpactAnimationAndAudio
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_animator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo->static_fields->
               EXPLOSION_ANIMATION_PARAM);
    pAVar1 = this->_impactSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        pAVar1 = this->_impactSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018069c944;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      return;
    }
  }
code_r0x00018069c944:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69bf50


void World_Evolutions_Abilities_Attacks_AEICProjectile__DelayedReturnToSpawningPool
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  __this_00 = this->_damageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
    __this_01 = (UnityEngine_Behaviour_o *)this->_collider;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,false);
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4);
        lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AEICProjectile>__;
        if (!bVar3) {
          return;
        }
        if (*(longlong *)
             (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AEICProjectile>__ + 0x38) == 0)
        {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata();
          if (*(longlong *)(lVar2 + 0x38) == 0) {
            FUN_18044d6b0();
          }
        }
        aUStackX_10[0].m_Handle = 0;
        bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
        if (!bVar3) {
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
          if (!bVar3) {
            if (__this == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)
            goto LAB_180b0311e;
            x = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
            bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0)
            ;
            if (!bVar3) {
              pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
                /*NullRef*/ THROW();
                return;
              }
              aUStackX_10[0].m_Handle =
                   (int32_t)UnityEngine_GameObject__get_scene(pUVar4);
              bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                                ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
              if (bVar3) {
                lVar5 = *(longlong *)
                         (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20
                         );
                if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                  lVar5 = FUN_18044d630(lVar5);
                }
                lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
                if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                  lVar5 = FUN_18044d630(lVar5);
                }
                if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
                    (SpawningPoolManager_o *)0x0) {
                  SpawningPoolManager__ReturnToPool<object>
                            ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                             (Il2CppObject *)__this,
                             *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
                  return;
                }
                goto LAB_180b0311e;
              }
            }
          }
          handle.fields.value =
               (System_RuntimeTypeHandle_Fields)
               ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          arg0 = System_Type__GetTypeFromHandle(handle);
          message = System_String__Format
                              (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                               (Il2CppObject *)arg0);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69c460


void World_Evolutions_Abilities_Attacks_AEICProjectile__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  Helpers_Events_Event_Health__o *__this_00;
  Helpers_Events_Event_AEICProjectile__o *__this_01;
  code *pcVar3;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_Fields UStack_18;
  
  pMVar1 = this->_damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar1,false);
    pMVar1 = this->_damageOnTouch;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar1);
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_18.x = (pUVar2->oneVector).fields.x;
        UStack_18.y = (pUVar2->oneVector).fields.y;
        UStack_18.z = (pUVar2->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
        __this_00 = this->OnDamagedEntity;
        this->_isMoving = false;
        if (__this_00 != (Helpers_Events_Event_Health__o *)0x0) {
          Helpers_Events_BaseEvent__RemoveAllListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
          __this_01 = this->OnReturnedToPool;
          if (__this_01 != (Helpers_Events_Event_AEICProjectile__o *)0x0) {
            Helpers_Events_Event<object>__Invoke
                      ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                       _Method_Helpers_Events_Event<AEICProjectile>_Invoke__);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69cac0


void World_Evolutions_Abilities_Attacks_AEICProjectile___ctor
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<Health>__ctor__);
  this->OnDamagedEntity = (Helpers_Events_Event_Health__o *)pHVar1;
  func_0x00018044ee10(&this->OnDamagedEntity,pHVar1);
  this->_projectileSpeed = 5.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AEICProjectile>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AEICProjectile>__ctor__);
  this->OnReturnedToPool = (Helpers_Events_Event_AEICProjectile__o *)pHVar1;
  func_0x00018044ee10(&this->OnReturnedToPool,pHVar1);
  return;
}


// RVA 0x69ca70


void World_Evolutions_Abilities_Attacks_AEICProjectile___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Impact);
  World_Evolutions_Abilities_Attacks_AEICProjectile_TypeInfo->static_fields->
  EXPLOSION_ANIMATION_PARAM = iVar1;
  return;
}


