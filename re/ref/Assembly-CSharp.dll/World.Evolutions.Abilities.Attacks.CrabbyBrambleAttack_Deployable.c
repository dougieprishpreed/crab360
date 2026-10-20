// RVA 0x688a80


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__Awake
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source;
  code *pcVar2;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde41d == '\0') {
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_OnStateReachedEndEvent__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    cRam0000000184bde41d = '\x01';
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


// RVA 0x688d40


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__OnDestroy
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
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


// RVA 0x688d60


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__OnDisable
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  code *pcVar2;
  
  pUVar1 = this->_animator;
  this->_attackState = 0;
  this->_timePassed = 0.0;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play
              (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                      static_fields->IDLE_STATE_ANIM_HASH);
    pUVar1 = this->_animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                        static_fields->IS_WARNING_ANIM_HASH,false);
      pUVar1 = this->_animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        __this_00 = this->_damageAreaVisualTemplate;
        if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_00,false);
          __this_01 = this->_damageArea;
          if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_01,false);
            this->_hasReachedEndOfWarningAnim = false;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x688b50


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__DoInitAttack
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  int32_t iVar1;
  AttackAudioDriver_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_02;
  System_Collections_Generic_List_TypedDamage__o *__this_03;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  World_Characters_IStatCharacter_o *characterOwner;
  UnityEngine_GameObject_o *pUVar6;
  World_AI_AIDetectionController_o *pWVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  Il2CppObject *pIVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined *puVar14;
  
  characterOwner = (World_Characters_IStatCharacter_o *)func_0x00018044ee30(owner);
  __this_00 = this->_attackAudioDriver;
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__SetOwner(__this_00,characterOwner,pUVar6);
    this->_timePassed = 0.0;
    if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar2 = this->_damageArea;
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)owner);
      if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (pMVar2->fields).Owner = pUVar6;
        func_0x00018044ee10(&(pMVar2->fields).Owner);
        pMVar2 = this->_damageArea;
        if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (pMVar2->fields)._ContextualDeathTip_k__BackingField =
               this->super._ContextualDeathTip_k__BackingField;
          __this_01 = (owner->fields).CharacterHealth;
          if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            pMVar2 = this->_damageArea;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01);
            if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              (*(pMVar2->klass->vtable)._20_IgnoreGameObject.methodPtr)
                        (pMVar2,pUVar6,(pMVar2->klass->vtable)._20_IgnoreGameObject.method);
              pMVar2 = this->_damageArea;
              if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                puVar14 = &UNK_180688c3d;
                MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar2);
                __this_02 = this->_damageModifier;
                if (__this_02 != (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
                  if (cRam0000000184bde8d1 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Component_GetComponentInParent<EICCharacterAttack>__
                                  ,characterOwner,0);
                    il2cpp_init_metadata(&System_Func<float>_TypeInfo);
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__
                                 );
                    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                    cRam0000000184bde8d1 = '\x01';
                  }
                  (__this_02->fields)._owner = characterOwner;
                  func_0x00018044ee10(&(__this_02->fields)._owner,characterOwner);
                  (__this_02->fields)._isCritter = false;
                  if ((__this_02->fields)._owner != (World_Characters_IStatCharacter_o *)0x0) {
                    pUVar6 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      pWVar7 = (World_AI_AIDetectionController_o *)
                               UnityEngine_GameObject__GetComponent<object>
                                         (pUVar6,
                                          _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__
                                         );
                      (__this_02->fields)._associatedAIController = pWVar7;
                      func_0x00018044ee10(&(__this_02->fields)._associatedAIController,pWVar7);
                      if ((__this_02->fields)._owner != (World_Characters_IStatCharacter_o *)0x0) {
                        cVar4 = FUN_180003600(0);
                        if (cVar4 == '\0') {
                          pWVar7 = (__this_02->fields)._associatedAIController;
                          bVar5 = UnityEngine_Object__op_Inequality
                                            ((UnityEngine_Object_o *)pWVar7,
                                             (UnityEngine_Object_o *)0x0);
                          if (bVar5) {
                            pWVar7 = (__this_02->fields)._associatedAIController;
                            if (pWVar7 == (World_AI_AIDetectionController_o *)0x0)
                            goto code_r0x000180700fa1;
                            bVar5 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                              (pWVar7);
                            (__this_02->fields)._isCritter = !bVar5;
                          }
                        }
                        pIVar8 = UnityEngine_Component__GetComponentInParent<object>
                                           ((UnityEngine_Component_o *)__this_02,
                                            _Method_UnityEngine_Component_GetComponentInParent<EICCharacterAttack>__
                                           );
                        iVar1 = (__this_02->fields)._attackDamageType;
                        uVar9 = func_0x00018044fd60(System_Func<float>_TypeInfo);
                        System_Func<double>___ctor();
                        if (characterOwner != (World_Characters_IStatCharacter_o *)0x0) {
                          fVar11 = (float)FUN_180006e10(0x12,
                                                  World_Characters_IStatCharacter_TypeInfo,
                                                  characterOwner,pIVar8,iVar1,
                                                  (ulonglong)puVar14 & 0xffffffff00000000,uVar9);
                          fVar13 = (__this_02->fields)._damageMultiplier.fields.x;
                          fVar12 = (__this_02->fields)._damageMultiplier.fields.y;
                          if (cRam0000000184bde8d2 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_List<TypedDamage>_get_Count__
                                         );
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_List<TypedDamage>_get_Item__
                                         );
                            cRam0000000184bde8d2 = '\x01';
                          }
                          pMVar2 = (__this_02->fields)._damageOnTouch;
                          if ((pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
                             (__this_03 = (pMVar2->fields).TypedDamages,
                             __this_03 != (System_Collections_Generic_List_TypedDamage__o *)0x0)) {
                            fVar13 = fVar13 * fVar11;
                            fVar12 = fVar12 * fVar11;
                            if ((__this_03->fields)._size < 1) {
                              (pMVar2->fields).MinDamageCaused = fVar13;
                              pMVar2 = (__this_02->fields)._damageOnTouch;
                              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                              goto code_r0x000180700fa1;
                              (pMVar2->fields).MaxDamageCaused = fVar12;
                            }
                            else {
                              if (__this_03 == (System_Collections_Generic_List_TypedDamage__o *)0x0
                                 ) goto code_r0x000180700fa1;
                              pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   __this_03,0,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<TypedDamage>_get_Item__
                                                  );
                              if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x000180700fa1;
                              *(float *)&pIVar10[1].monitor = fVar13;
                              *(float *)((longlong)&pIVar10[1].monitor + 4) = fVar12;
                            }
                            if ((__this_02->fields)._setPoisonDamage != false) {
                              uVar9 = func_0x00018044fd60(System_Func<float>_TypeInfo);
                              System_Func<double>___ctor();
                              fVar12 = (float)FUN_180006e10(0x12,
                                                  World_Characters_IStatCharacter_TypeInfo,
                                                  characterOwner,pIVar8,1,1,uVar9);
                              pMVar2 = (__this_02->fields)._damageOnTouch;
                              fVar13 = (__this_02->fields)._poisonDamageMultiplier.fields.y;
                              if (pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                              goto code_r0x000180700fa1;
                              (pMVar2->fields)._poisonDamageRange.fields.x =
                                   fVar12 * (__this_02->fields)._poisonDamageMultiplier.fields.x;
                              (pMVar2->fields)._poisonDamageRange.fields.y = fVar12 * fVar13;
                            }
                            return;
                          }
                        }
                      }
                    }
                  }
code_r0x000180700fa1:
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6892a0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__StartAttack
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               World_Characters_IAttackableEntity_o *currentTarget,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int32_t iVar4;
  World_Characters_IAttackableEntity_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  AttackAudioDriver_o *__this_00;
  UnityEngine_SpriteRenderer_o *pUVar7;
  UnityEngine_Behaviour_o *__this_01;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_02;
  UnityEngine_Animator_o *pUVar8;
  longlong lVar9;
  code *pcVar10;
  VirtualInvokeData *pVVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  undefined8 uVar14;
  GlobalGameDataHolder_o *pGVar15;
  ushort uVar16;
  undefined8 uStackX_10;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  
  if (currentTarget != (World_Characters_IAttackableEntity_o *)0x0) {
    pWVar5 = currentTarget->klass;
    uVar3._0_1_ = (pWVar5->_2).rank;
    uVar3._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar3 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      uVar16 = 0;
      do {
        if (pIVar6[uVar16].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
          pVVar11 = pWVar5->vtable + pIVar6[uVar16].offset;
          goto code_r0x000180689336;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar3);
    }
    pVVar11 = (VirtualInvokeData *)FUN_18044cf50(currentTarget,IMonoBehaviour_TypeInfo);
code_r0x000180689336:
    pUVar12 = (UnityEngine_Transform_o *)(*pVVar11->methodPtr)(currentTarget,pVVar11->method);
    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)auStack_38,pUVar12);
      fVar1 = (pUVar13->fields).x;
      fVar2 = (pUVar13->fields).y;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
        pUVar13 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)auStack_38,pUVar12);
        uStackX_10 = CONCAT44(fVar2 - (pUVar13->fields).y,fVar1 - (pUVar13->fields).x);
        uVar14 = FUN_1805f2170(&uStackX_10);
        uStackX_10 = uVar14;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          auStack_38._4_4_ = (float)((ulonglong)uStackX_10 >> 0x20);
          auStack_38._0_4_ = (float)uVar14;
          puStack_30 = (undefined1 *)((ulonglong)puStack_30 & 0xffffffff00000000);
          UnityEngine_Transform__set_right
                    (pUVar12,(UnityEngine_Vector3_o *)auStack_38);
          __this_00 = this->_attackAudioDriver;
          if (__this_00 != (AttackAudioDriver_o *)0x0) {
            AttackAudioDriver__StartAttackAnimationSfx(__this_00);
            pUVar7 = this->_damageAreaVisualTemplate;
            this->_attackState = 1;
            this->_timePassed = 0.0;
            this->_hasReachedEndOfWarningAnim = false;
            pGVar15 = GlobalGameDataHolder__get_Instance();
            if ((pGVar15 != (GlobalGameDataHolder_o *)0x0) &&
               (pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0)) {
              auStack_38._0_4_ = (pGVar15->fields).warningDamageAreaColour.fields.r;
              auStack_38._4_4_ = (pGVar15->fields).warningDamageAreaColour.fields.g;
              puStack_30 = *(undefined1 **)&(pGVar15->fields).warningDamageAreaColour.fields.b;
              UnityEngine_SpriteRenderer__set_color
                        (pUVar7,(UnityEngine_Color_o *)auStack_38);
              pUVar7 = this->_damageAreaVisualTemplate;
              if (pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0) {
                UnityEngine_Renderer__set_enabled
                          ((UnityEngine_Renderer_o *)pUVar7,true);
                __this_01 = (UnityEngine_Behaviour_o *)this->_damageCollider;
                if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled(__this_01,false);
                  __this_02 = this->_damageArea;
                  if (__this_02 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)__this_02,false);
                    pUVar8 = this->_animator;
                    if (*(int *)&(
                                 World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                 ->_2).field_0x1c == 0) {
                      func_0x00018044fe60(
                                         World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                         );
                    }
                    if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play
                                (pUVar8,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                        ->static_fields->IDLE_STATE_ANIM_HASH);
                      pUVar8 = this->_animator;
                      if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__SetBool
                                  (pUVar8,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
                        pUVar8 = this->_animator;
                        if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                          iVar4 = World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                  ->static_fields->IS_WARNING_ANIM_HASH;
                          if (DAT_184bf0932 == '\0') {
                            puStack_30 = (undefined1 *)0x183406f9d;
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__
                                          ,iVar4,1,0);
                            DAT_184bf0932 = '\x01';
                          }
                          if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                            lVar9 = (pUVar8->fields).super.super.super.m_CachedPtr;
                            if (lVar9 == 0) {
                              puStack_30 = &LAB_183406fc1;
                              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                        ((Il2CppObject *)pUVar8);
                            }
                            if (_DAT_184bf0ac8 == (code *)0x0) {
                              puStack_30 = (undefined1 *)0x183406fd9;
                              _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
                            }
                                                                    (*_DAT_184bf0ac8)(lVar9,iVar4,1);
                            return;
                          }
                          puStack_30 = (undefined1 *)0x183407005;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6895c0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__Update
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar4;
  GlobalGameDataHolder_o *pGVar5;
  float fVar6;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  if ((this->_hasReachedEndOfWarningAnim != false) &&
     (this->_attackState == 1)) {
    fVar1 = this->_timePassed;
    fVar6 = UnityEngine_Time__get_deltaTime();
    fVar6 = fVar6 + fVar1;
    this->_timePassed = fVar6;
    if (this->_durationToShowWarningArea <= fVar6) {
      pUVar2 = this->_damageAreaVisualTemplate;
      this->_attackState = 2;
      this->_timePassed = 0.0;
      if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true);
        pUVar2 = this->_damageAreaVisualTemplate;
        pGVar5 = GlobalGameDataHolder__get_Instance();
        if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
           (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          aUStack_28[0].r = (pGVar5->fields).deadlyDamageAreaColour.fields.r;
          aUStack_28[0].g = (pGVar5->fields).deadlyDamageAreaColour.fields.g;
          aUStack_28[0].b = (pGVar5->fields).deadlyDamageAreaColour.fields.b;
          aUStack_28[0].a = (pGVar5->fields).deadlyDamageAreaColour.fields.a;
          UnityEngine_SpriteRenderer__set_color
                    (pUVar2,(UnityEngine_Color_o *)aUStack_28);
          pUVar3 = this->_animator;
          if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                       _2).field_0x1c == 0) {
            func_0x00018044fe60(
                               World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                               );
          }
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool
                      (pUVar3,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                              ->static_fields->IS_ATTACKING_ANIM_HASH,true);
            pUVar3 = this->_animator;
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar3,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                ->static_fields->IS_WARNING_ANIM_HASH,false);
              __this_00 = this->_damageArea;
              if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)__this_00,true);
                __this_01 = (UnityEngine_Behaviour_o *)this->_damageCollider;
                if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled(__this_01,true);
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
  }
  return;
}


// RVA 0x688d90


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__OnStateReachedEndEvent
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               Helpers_Animation_AnimatorStateEventInfo_o *state,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  AttackAudioDriver_o *__this_03;
  System_RuntimeTypeHandle_o handle;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_04;
  longlong lVar6;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if ((this->_attackState == 2) &&
     (cVar4 = func_0x000182133030((state->fields).DataKeyword,_Str_Attack), cVar4 != '\0')) {
    pUVar1 = this->_animator;
    this->_attackState = 3;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                         );
    }
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                        static_fields->IS_ATTACKING_ANIM_HASH,false);
      pUVar1 = this->_animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                          ->static_fields->IS_WARNING_ANIM_HASH,false);
        __this_00 = this->_damageAreaVisualTemplate;
        if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_00,false);
          __this_01 = this->_damageArea;
          if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_01,false);
            __this_02 = (UnityEngine_Behaviour_o *)this->_damageCollider;
            if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(__this_02,false);
              return;
            }
          }
        }
      }
    }
  }
  else {
    if ((this->_attackState == 1) &&
       (cVar4 = func_0x000182133030((state->fields).DataKeyword,_Str_Warning), cVar4 != '\0')) {
      this->_hasReachedEndOfWarningAnim = true;
      return;
    }
    if ((this->_attackState != 3) ||
       (cVar4 = func_0x000182133030((state->fields).DataKeyword), cVar4 == '\0')) {
      return;
    }
    if (cRam0000000184bde424 == '\0') {
      il2cpp_init_metadata(&
                    Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__
                   );
      cRam0000000184bde424 = '\x01';
    }
    __this_03 = this->_attackAudioDriver;
    if (__this_03 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(__this_03);
      lVar3 = 
      _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__;
      if (*(longlong *)
           (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__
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
      bVar5 = ApplicationQuitHelper__get_IsExitingPlayMode();
      if (!bVar5) {
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
        if (!bVar5) {
          if (__this == (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *)0x0)
          goto LAB_180b0311e;
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar5) {
            __this_04 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
            if (__this_04 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
              /*NullRef*/ THROW();
              return;
            }
            aUStackX_10[0].m_Handle =
                 (int32_t)UnityEngine_GameObject__get_scene(__this_04);
            bVar5 = UnityEngine_SceneManagement_Scene__get_isLoaded
                              ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
            if (bVar5) {
              lVar6 = *(longlong *)
                       (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_18044d630(lVar6);
              }
              lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_18044d630(lVar6);
              }
              if ((SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
                  (SpawningPoolManager_o *)0x0) {
                SpawningPoolManager__ReturnToPool<object>
                          ((SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8),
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
                            (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                             (Il2CppObject *)arg0);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x689070


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__SetIdle
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  code *pcVar2;
  
  pUVar1 = this->_animator;
  this->_attackState = 0;
  this->_timePassed = 0.0;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play
              (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                      static_fields->IDLE_STATE_ANIM_HASH);
    pUVar1 = this->_animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                        static_fields->IS_WARNING_ANIM_HASH,false);
      pUVar1 = this->_animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        __this_00 = this->_damageAreaVisualTemplate;
        if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_00,false);
          __this_01 = this->_damageArea;
          if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_01,false);
            this->_hasReachedEndOfWarningAnim = false;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x689170


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__StartAttackDamage
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  uint id;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar3;
  code *pcVar4;
  GlobalGameDataHolder_o *pGVar5;
  ulonglong uVar6;
  undefined7 uVar7;
  UnityEngine_Color_Fields UStack_18;
  
  pUVar1 = this->_damageAreaVisualTemplate;
  this->_attackState = 2;
  this->_timePassed = 0.0;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
    pUVar1 = this->_damageAreaVisualTemplate;
    pGVar5 = GlobalGameDataHolder__get_Instance();
    if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) && (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)
       ) {
      UStack_18.r = (pGVar5->fields).deadlyDamageAreaColour.fields.r;
      UStack_18.g = (pGVar5->fields).deadlyDamageAreaColour.fields.g;
      UStack_18.b = (pGVar5->fields).deadlyDamageAreaColour.fields.b;
      UStack_18.a = (pGVar5->fields).deadlyDamageAreaColour.fields.a;
      UnityEngine_SpriteRenderer__set_color
                (pUVar1,(UnityEngine_Color_o *)&UStack_18);
      pUVar2 = this->_animator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                           );
      }
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar2,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,true);
        pUVar2 = this->_animator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          id = World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
               static_fields->IS_WARNING_ANIM_HASH;
          uVar6 = (ulonglong)id;
          UnityEngine_Animator__SetBool(pUVar2,id,false);
          __this_00 = this->_damageArea;
          if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            uVar7 = (undefined7)(uVar6 >> 8);
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_00,true);
            obj = this->_damageCollider;
            if (obj != (UnityEngine_Collider2D_o *)0x0) {
              if (DAT_184bf303b == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                              ,CONCAT71(uVar7,1),0);
                DAT_184bf303b = '\x01';
              }
              if (obj != (UnityEngine_Collider2D_o *)0x0) {
                lVar3 = (obj->fields).super.super.super.m_CachedPtr;
                if (lVar3 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3048 == (code *)0x0) {
                  _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                }
                                                        (*_DAT_184bf3048)(lVar3,1);
                return;
              }
              /*NullRef*/ THROW();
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


// RVA 0x688f80


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__RetractAttack
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_Collider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  pUVar1 = this->_animator;
  this->_attackState = 3;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                      static_fields->IS_ATTACKING_ANIM_HASH,false);
    pUVar1 = this->_animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                        static_fields->IS_WARNING_ANIM_HASH,false);
      __this_00 = this->_damageAreaVisualTemplate;
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled
                  ((UnityEngine_Renderer_o *)__this_00,false);
        __this_01 = this->_damageArea;
        if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_01,false);
          obj = this->_damageCollider;
          if (obj != (UnityEngine_Collider2D_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,0,0);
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
                                                      (*_DAT_184bf3048)(lVar2,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x688c60


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__FinishAttack
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (cRam0000000184bde424 == '\0') {
    il2cpp_init_metadata(&
                  Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__
                 );
    cRam0000000184bde424 = '\x01';
  }
  __this_00 = this->_attackAudioDriver;
  if (__this_00 == (AttackAudioDriver_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  AttackAudioDriver__FinishAttackSfx(__this_00);
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__;
  if (*(longlong *)
       (_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<CrabbyBrambleAttack_Deployable>__ +
       0x38) == 0) {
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
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (__this == (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *)0x0)
      goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_01);
        bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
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
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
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


// RVA 0x688cb0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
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


// RVA 0x689560


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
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


// RVA 0x688d70


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__OnReturnedBackToSpawningPool
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  code *pcVar2;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pUVar1 = this->_animator;
  this->_attackState = 0;
  this->_timePassed = 0.0;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play
              (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                      static_fields->IDLE_STATE_ANIM_HASH);
    pUVar1 = this->_animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->
                        static_fields->IS_WARNING_ANIM_HASH,false);
      pUVar1 = this->_animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar1,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        __this_00 = this->_damageAreaVisualTemplate;
        if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_00,false);
          __this_01 = this->_damageArea;
          if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_01,false);
            this->_hasReachedEndOfWarningAnim = false;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6897e0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable___ctor
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_durationToShowWarningArea = 0.2;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->_numFramesBetweenCrabbyBramblePosUpdate = 3;
  return;
}


// RVA 0x689730


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->static_fields->
  IDLE_STATE_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsWarning);
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->static_fields->
  IS_WARNING_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsAttacking);
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo->static_fields->
  IS_ATTACKING_ANIM_HASH = iVar1;
  return;
}


