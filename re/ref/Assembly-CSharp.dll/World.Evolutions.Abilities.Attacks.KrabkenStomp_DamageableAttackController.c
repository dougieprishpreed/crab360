// RVA 0x6a74d0


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__Awake
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar2;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde4dc == '\0') {
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_OnStateReachedEndEvent__
                 );
    cRam0000000184bde4dc = '\x01';
  }
  pHVar1 = this->_animationStateChangedEventReceiver;
  if (pHVar1 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (pHVar1->fields).OnStateReachedEndEvent;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo);
    System_Action<AnimatorStateEventInfo>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a75a0


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__DoInitAttack
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  float fVar1;
  AttackAudioDriver_o *pAVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar5;
  UnityEngine_Behaviour_o *__this_02;
  longlong lVar6;
  code *pcVar7;
  World_Characters_IStatCharacter_o *characterOwner;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  GlobalGameDataHolder_o *pGVar11;
  float fVar12;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  UnityEngine_Color_Fields UStack_48;
  undefined8 uStack_30;
  
  if (cRam0000000184bde4dd == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                 );
    cRam0000000184bde4dd = '\x01';
  }
  uStack_30 = (undefined1 *)CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  characterOwner = (World_Characters_IStatCharacter_o *)func_0x00018044ee30(owner);
  pAVar2 = this->_attackAudioDriver;
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pAVar2 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__SetOwner(pAVar2,characterOwner,pUVar8);
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_48,pUVar9);
      if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        fVar1 = (pUVar10->fields).x;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)owner);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_48,pUVar9);
          fVar12 = 1.0;
          if (fVar1 < (pUVar10->fields).x) {
            fVar12 = -1.0;
          }
          pUVar9 = this->_giantFootTransform;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.g = 1.0;
            UStack_48.r = fVar12;
            UStack_48.b = 1.0;
            UnityEngine_Transform__set_localScale
                      (pUVar9,(UnityEngine_Vector3_o *)&UStack_48);
            pMVar3 = this->_damageArea;
            this->_timePassed = 0.0;
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)owner);
            if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              (pMVar3->fields).Owner = pUVar8;
              func_0x00018044ee10(&(pMVar3->fields).Owner);
              pMVar3 = this->_damageArea;
              if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                (pMVar3->fields)._ContextualDeathTip_k__BackingField =
                     this->super._ContextualDeathTip_k__BackingField;
                __this_00 = (owner->fields).CharacterHealth;
                if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                  pMVar3 = this->_damageArea;
                  UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
                  if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                    (*(pMVar3->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar3);
                    pMVar3 = this->_damageArea;
                    if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                      MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar3)
                      ;
                      pUVar4 = this->_animator;
                      if (*(int *)&(
                                   World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60(
                                           World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                                           );
                      }
                      if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__SetBool
                                  (pUVar4,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                                          ->static_fields->IS_PUSHING_ANIM_HASH,false);
                        pUVar4 = this->_animator;
                        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                          UnityEngine_Animator__SetBool
                                    (pUVar4,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                                            ->static_fields->IS_ATTACKING_ANIM_HASH,false);
                          __this_01 = this->_damageModifier;
                          if (__this_01 !=
                              (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
                            World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                                      (__this_01,characterOwner);
                            pAVar2 = this->_attackAudioDriver;
                            if (pAVar2 != (AttackAudioDriver_o *)0x0) {
                              AttackAudioDriver__StartAttackAnimationSfx(pAVar2);
                              pUVar5 = this->_damageAreaVisualTemplate;
                              this->_attackState = 1;
                              if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
                                UnityEngine_Renderer__set_enabled
                                          ((UnityEngine_Renderer_o *)pUVar5,true);
                                pUVar5 = this->_damageAreaVisualTemplate;
                                pGVar11 = GlobalGameDataHolder__get_Instance();
                                if ((pGVar11 != (GlobalGameDataHolder_o *)0x0) &&
                                   (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                                  UStack_48.r = (pGVar11->fields).warningDamageAreaColour.fields.r;
                                  UStack_48.g = (pGVar11->fields).warningDamageAreaColour.fields.g;
                                  UStack_48.b = (pGVar11->fields).warningDamageAreaColour.fields.b;
                                  UStack_48.a = (pGVar11->fields).warningDamageAreaColour.fields.a;
                                  UnityEngine_SpriteRenderer__set_color
                                            (pUVar5,(UnityEngine_Color_o *)&UStack_48);
                                  __this_02 = (UnityEngine_Behaviour_o *)
                                              this->_damageCollider;
                                  if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
                                    UnityEngine_Behaviour__set_enabled
                                              (__this_02,false);
                                    pMVar3 = this->_damageArea;
                                    if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0
                                       ) {
                                      if (DAT_184bf303b == '\0') {
                                        uStack_30 = (undefined1 *)0x18346d7e5;
                                        il2cpp_init_metadata(&
                                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                                  ,0,0);
                                        DAT_184bf303b = '\x01';
                                      }
                                      if (pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)
                                                    0x0) {
                                        lVar6 = (pMVar3->fields).super.super.super.super.super.
                                                m_CachedPtr;
                                        if (lVar6 == 0) {
                                          uStack_30 = &LAB_18346d809;
                                          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                                    ((Il2CppObject *)pMVar3);
                                        }
                                        if (_DAT_184bf3048 == (code *)0x0) {
                                          uStack_30 = (undefined1 *)0x18346d821;
                                          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                                        }
                                                                                (*_DAT_184bf3048)(lVar6,0);
                                        return;
                                      }
                                      uStack_30 = (undefined1 *)0x18346d846;
                                      /*NullRef*/ THROW();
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
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7be0


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__Update
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  UnityEngine_Animator_o *pUVar3;
  AttackAudioDriver_o *__this_00;
  UnityEngine_SpriteRenderer_o *pUVar4;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar5;
  UnityEngine_Behaviour_o *pUVar6;
  longlong lVar7;
  code *pcVar8;
  GlobalGameDataHolder_o *pGVar9;
  float fVar10;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  fVar1 = this->_timePassed;
  fVar10 = UnityEngine_Time__get_deltaTime();
  fVar10 = fVar10 + fVar1;
  this->_timePassed = fVar10;
  if ((this->_attackState != 1) || (fVar10 < this->_durationToShowWarningArea)
     ) {
    if ((this->_attackState != 2) ||
       (fVar10 < this->_durationOfAttackBeforeItTriggersDamage)) {
      if (this->_attackState != 3) {
        return;
      }
      if (fVar10 < this->_durationOfDamageBeforeItTriggersPush) {
        return;
      }
      pUVar4 = this->_damageAreaVisualTemplate;
      this->_timePassed = 0.0;
      if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
        pUVar6 = (UnityEngine_Behaviour_o *)this->_damageCollider;
        if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,false);
          pMVar5 = this->_damageArea;
          if (pMVar5 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pMVar5,false);
            this->_attackState = 4;
            pUVar3 = this->_animator;
            if (*(int *)&(
                         World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                         ->_2).field_0x1c == 0) {
              func_0x00018044fe60(
                                 World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                                 );
            }
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              iVar2 = World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                      ->static_fields->IS_PUSHING_ANIM_HASH;
              if (DAT_184bf0932 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__
                              ,iVar2,1,0);
                DAT_184bf0932 = '\x01';
              }
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              lVar7 = (pUVar3->fields).super.super.super.m_CachedPtr;
              if (lVar7 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar3);
              }
              if (_DAT_184bf0ac8 == (code *)0x0) {
                _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
              }
                                                      (*_DAT_184bf0ac8)(lVar7,iVar2,1);
              return;
            }
          }
        }
      }
    }
    else {
      __this_00 = this->_attackAudioDriver;
      if (__this_00 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__StartAttackDamageAreaEnabledSfx(__this_00);
        pUVar4 = this->_damageAreaVisualTemplate;
        this->_timePassed = 0.0;
        pGVar9 = GlobalGameDataHolder__get_Instance();
        if ((pGVar9 != (GlobalGameDataHolder_o *)0x0) &&
           (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          aUStack_28[0].r = (pGVar9->fields).deadlyDamageAreaColour.fields.r;
          aUStack_28[0].g = (pGVar9->fields).deadlyDamageAreaColour.fields.g;
          aUStack_28[0].b = (pGVar9->fields).deadlyDamageAreaColour.fields.b;
          aUStack_28[0].a = (pGVar9->fields).deadlyDamageAreaColour.fields.a;
          UnityEngine_SpriteRenderer__set_color
                    (pUVar4,(UnityEngine_Color_o *)aUStack_28);
          pMVar5 = this->_damageArea;
          if (pMVar5 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pMVar5,true);
            pUVar6 = (UnityEngine_Behaviour_o *)this->_damageCollider;
            if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(pUVar6,true);
              this->_attackState = 3;
              return;
            }
          }
        }
      }
    }
  }
  else {
    this->_attackState = 2;
    this->_timePassed = 0.0;
    pUVar3 = this->_animator;
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                         );
    }
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar3,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                        ->static_fields->IS_ATTACKING_ANIM_HASH,true);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7a20


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__OnStateReachedEndEvent
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,Helpers_Animation_AnimatorStateEventInfo_o *state,MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_03;
  code *pcVar2;
  char cVar3;
  
  if ((this->_attackState == 4) &&
     (cVar3 = func_0x000182133030((state->fields).DataKeyword), cVar3 != '\0')) {
    if (cRam0000000184bde4e0 == '\0') {
      il2cpp_init_metadata(&
                    Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<KrabkenStomp_DamageableAttackController>__
                   );
      il2cpp_init_metadata(&
                    World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                   );
      cRam0000000184bde4e0 = '\x01';
    }
    __this_00 = this->_attackAudioDriver;
    if (__this_00 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(__this_00);
      pUVar1 = this->_animator;
      this->_attackState = 0;
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                           );
      }
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        pUVar1 = this->_animator;
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool
                    (pUVar1,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                            ->static_fields->IS_PUSHING_ANIM_HASH,false);
          __this_01 = this->_damageAreaVisualTemplate;
          if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)__this_01,false);
            __this_02 = (UnityEngine_Behaviour_o *)this->_damageCollider;
            if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(__this_02,false);
              __this_03 = this->_damageArea;
              if (__this_03 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)__this_03,false);
                ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                          ((Il2CppObject *)__this,
                           _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<KrabkenStomp_DamageableAttackController>__
                          );
                return;
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6a7870


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__FinishAttack
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_03;
  System_RuntimeTypeHandle_o handle;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_04;
  longlong lVar5;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (cRam0000000184bde4e0 == '\0') {
    il2cpp_init_metadata(&
                  Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<KrabkenStomp_DamageableAttackController>__
                 );
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                 );
    cRam0000000184bde4e0 = '\x01';
  }
  __this_00 = this->_attackAudioDriver;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    pUVar1 = this->_animator;
    this->_attackState = 0;
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                         );
    }
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                        ->static_fields->IS_ATTACKING_ANIM_HASH,false);
      pUVar1 = this->_animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                          ->static_fields->IS_PUSHING_ANIM_HASH,false);
        __this_01 = this->_damageAreaVisualTemplate;
        if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_01,false);
          __this_02 = (UnityEngine_Behaviour_o *)this->_damageCollider;
          if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_02,false);
            __this_03 = this->_damageArea;
            if (__this_03 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)__this_03,false);
              lVar3 = 
              _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<KrabkenStomp_DamageableAttackController>__
              ;
              if (*(longlong *)
                   (
                   _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<KrabkenStomp_DamageableAttackController>__
                   + 0x38) == 0) {
                il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
                il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
                il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                il2cpp_init_metadata();
                if (*(longlong *)(lVar3 + 0x38) == 0) {
                  FUN_18044d6b0();
                }
              }
              aUStackX_10[0].m_Handle = 0;
              bVar4 = ApplicationQuitHelper__get_IsExitingPlayMode();
              if (!bVar4) {
                bVar4 = UnityEngine_Object__op_Equality
                                  ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
                if (!bVar4) {
                  if (__this == (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o
                                 *)0x0) goto LAB_180b0311e;
                  x = (UnityEngine_Object_o *)
                      UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
                  bVar4 = UnityEngine_Object__op_Equality
                                    (x,(UnityEngine_Object_o *)0x0);
                  if (!bVar4) {
                    __this_04 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                    if (__this_04 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
                      /*NullRef*/ THROW();
                      return;
                    }
                    aUStackX_10[0].m_Handle =
                         (int32_t)UnityEngine_GameObject__get_scene(__this_04);
                    bVar4 = UnityEngine_SceneManagement_Scene__get_isLoaded
                                      ((UnityEngine_SceneManagement_Scene_Fields)
                                       (int32_t)aUStackX_10);
                    if (bVar4) {
                      lVar5 = *(longlong *)
                               (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                               + 0x20);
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
                                   *(MethodInfo_BE2D70 **)(*(longlong *)(lVar3 + 0x38) + 0x10));
                        return;
                      }
                      goto LAB_180b0311e;
                    }
                  }
                }
                handle.fields.value =
                     (System_RuntimeTypeHandle_Fields)
                     ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar3 + 0x38) + 8))->value;
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                arg0 = System_Type__GetTypeFromHandle(handle);
                message = System_String__Format
                                    (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee
                                     ,(Il2CppObject *)arg0);
                UnityEngine_Debug__LogWarning((Il2CppObject *)message);
              }
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7990


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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
  
  pMVar3 = this->_damageArea;
  if ((pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
     (pUVar4 = (pMVar3->fields).HitDamageableEvent,
     pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    UnityEngine_Events_UnityEvent<bool>__RemoveListener
              ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar4,
               (UnityEngine_Events_UnityAction_T0__T1__o *)onDamaged,
               _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    pMVar3 = this->_damageArea;
    if ((pMVar3 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
       (pUVar4 = (pMVar3->fields).HitDamageableEvent,
       pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
      lVar9 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__ + 0x20)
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
                (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onDamaged,
                 *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
      if (pUVar4 == (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = (pUVar4->fields).super.m_Calls;
      if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
        if (cRam0000000184bf3aad == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_01,0
                       );
          cRam0000000184bf3aad = '\x01';
        }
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a7b80


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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
  
  pMVar2 = this->_damageArea;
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


// RVA 0x6a7e90


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController___ctor
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_durationToShowWarningArea = 0.2;
  this->_durationOfAttackBeforeItTriggersDamage = 0.4;
  this->_durationOfDamageBeforeItTriggersPush = 0.1;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x6a7e10


void World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde4e4 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsPushing);
    il2cpp_init_metadata(&Str_IsAttacking);
    cRam0000000184bde4e4 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsPushing);
  World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo->static_fields
  ->IS_PUSHING_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsAttacking);
  World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_TypeInfo->static_fields
  ->IS_ATTACKING_ANIM_HASH = iVar1;
  return;
}


