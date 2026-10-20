// RVA 0x6a5fe0


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__Awake
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  UnityEngine_Keyframe_array *pUVar2;
  uint uVar3;
  float fVar4;
  
  __this_00 = this->_growthCurve;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    pUVar2 = UnityEngine_AnimationCurve__get_keys(__this_00);
    if (pUVar2 != (UnityEngine_Keyframe_array *)0x0) {
      uVar3 = (int)pUVar2->max_length - 1;
      if (uVar3 < (uint)pUVar2->max_length) {
        fVar4 = UnityEngine_Keyframe__get_time
                          ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)
                           (pUVar2->m_Items + (int)uVar3));
        this->_durationOfEntireAttack = fVar4;
        return;
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6040


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__DoInitAttack
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MoreMountains_TopDownEngine_Character_o *owner,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  AttackAudioDriver_o *pAVar5;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar6;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar7;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  bool bVar11;
  World_Characters_IStatCharacter_o *characterOwner;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Transform_o *__this_03;
  float fVar13;
  UnityEngine_Vector3_o aUStack_48 [3];
  
  if (cRam0000000184bde46a == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde46a = '\x01';
  }
  characterOwner = (World_Characters_IStatCharacter_o *)func_0x00018044ee30(owner);
  pAVar5 = this->_attackAudioDriver;
  pUVar12 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pAVar5 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__SetOwner(pAVar5,characterOwner,pUVar12);
    this->_timePassed = 0.0;
    if (owner != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pMVar6 = this->_damageArea;
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)owner);
      if (pMVar6 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        (pMVar6->fields).Owner = pUVar12;
        func_0x00018044ee10(&(pMVar6->fields).Owner);
        pMVar6 = this->_damageArea;
        if (pMVar6 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          (pMVar6->fields)._ContextualDeathTip_k__BackingField =
               this->super._ContextualDeathTip_k__BackingField;
          __this_00 = (owner->fields).CharacterHealth;
          if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            pMVar6 = this->_damageArea;
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
            if (pMVar6 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
              (*(pMVar6->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar6);
              pMVar6 = this->_damageArea;
              if (pMVar6 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar6);
                __this_01 = this->_damageModifier;
                if (__this_01 != (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0) {
                  World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                            (__this_01,characterOwner);
                  pUVar7 = this->_warningAreaVisuals;
                  if (pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0) {
                    UnityEngine_Renderer__set_enabled
                              ((UnityEngine_Renderer_o *)pUVar7,true);
                    pAVar5 = this->_attackAudioDriver;
                    if (pAVar5 != (AttackAudioDriver_o *)0x0) {
                      AttackAudioDriver__StartAttackAnimationSfx(pAVar5);
                      x = (UnityEngine_Object_o *)this->_animator;
                      this->_attackState = 1;
                      bVar11 = UnityEngine_Object__op_Inequality
                                         (x,(UnityEngine_Object_o *)0x0);
                      if (bVar11) {
                        pUVar8 = this->_animator;
                        if (*(int *)&(
                                     World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                     ->_2).field_0x1c == 0) {
                          func_0x00018044fe60(
                                             World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                             );
                        }
                        if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806a621e;
                        UnityEngine_Animator__SetBool
                                  (pUVar8,World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                          ->static_fields->IS_ATTACKING_ANIM_HASH,true);
                      }
                      if (cRam0000000184bde46b == '\0') {
                        il2cpp_init_metadata(&
                                      World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                     );
                        cRam0000000184bde46b = '\x01';
                      }
                      __this_02 = this->_growthCurve;
                      if (__this_02 != (UnityEngine_AnimationCurve_o *)0x0) {
                        fVar13 = UnityEngine_AnimationCurve__Evaluate
                                           (__this_02,this->_timePassed,(MethodInfo *)0x0
                                           );
                        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                        fVar2 = (pUVar9->oneVector).fields.x;
                        fVar3 = (pUVar9->oneVector).fields.y;
                        fVar4 = (pUVar9->oneVector).fields.z;
                        pMVar6 = this->_damageArea;
                        if (pMVar6 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                          __this_03 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)pMVar6,(MethodInfo *)0x0
                                                );
                          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
                            aUStack_48[0].fields.x = fVar13 * fVar2;
                            aUStack_48[0].fields.y = fVar13 * fVar3;
                            aUStack_48[0].fields.z = fVar13 * fVar4;
                            UnityEngine_Transform__set_localScale
                                      (__this_03,aUStack_48);
                            fVar13 = this->_timePassed;
                            pfVar1 = &this->_maxTimeToShowWarningArea;
                            if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
                              pUVar7 = this->_warningAreaVisuals;
                              if (pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0)
                              goto code_r0x0001806a654c;
                              bVar11 = UnityEngine_Renderer__get_enabled
                                                 ((UnityEngine_Renderer_o *)pUVar7,(MethodInfo *)0x0
                                                 );
                              if (bVar11) {
                                pUVar7 = this->_warningAreaVisuals;
                                if (pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0)
                                goto code_r0x0001806a654c;
                                UnityEngine_Renderer__set_enabled
                                          ((UnityEngine_Renderer_o *)pUVar7,false)
                                ;
                              }
                            }
                            if ((this->_attackState == 1) &&
                               (this->_durationOfAttackUntilItBeginsStopping <=
                                this->_timePassed)) {
                              this->_attackState = 2;
                              pUVar8 = this->_animator;
                              if (*(int *)&(
                                           World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                           ->_2).field_0x1c == 0) {
                                func_0x00018044fe60(
                                                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                                  );
                              }
                              if (pUVar8 == (UnityEngine_Animator_o *)0x0)
                              goto code_r0x0001806a654c;
                              UnityEngine_Animator__SetBool
                                        (pUVar8,World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                                                ->static_fields->IS_ATTACKING_ANIM_HASH,false);
                            }
                            return;
                          }
                        }
                      }
code_r0x0001806a654c:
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
code_r0x0001806a621e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6560


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__Update
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar4;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  AttackAudioDriver_o *__this_02;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Transform_o *__this_03;
  float fVar9;
  float fVar10;
  undefined1 auStack_48 [64];
  
  if (this->_attackState == 0) {
    return;
  }
  fVar9 = this->_timePassed;
  auStack_48._8_8_ = &UNK_1806a6587;
  fVar10 = UnityEngine_Time__get_deltaTime();
  fVar10 = fVar10 + fVar9;
  pfVar1 = &this->_durationOfEntireAttack;
  this->_timePassed = fVar10;
  if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
    if (cRam0000000184bde46c == '\0') {
      auStack_48._8_8_ = &UNK_1806a65bf;
      il2cpp_init_metadata(&
                    World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                   );
      auStack_48._8_8_ = &UNK_1806a65cb;
      il2cpp_init_metadata(&
                    Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ExpandingOverTimeDamageableAttackController>__
                   );
      cRam0000000184bde46c = '\x01';
    }
    __this_02 = this->_attackAudioDriver;
    if (__this_02 != (AttackAudioDriver_o *)0x0) {
      auStack_48._8_8_ = &UNK_1806a65e7;
      AttackAudioDriver__FinishAttackSfx(__this_02);
      pUVar6 = this->_animator;
      this->_attackState = 0;
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                   ->_2).field_0x1c == 0) {
        auStack_48._8_8_ = &UNK_1806a660d;
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                           );
      }
      if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
        auStack_48._8_8_ = &UNK_1806a6630;
        UnityEngine_Animator__SetBool
                  (pUVar6,World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        auStack_48._8_8_ = &UNK_1806a663f;
        ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                  ((Il2CppObject *)__this,
                   _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ExpandingOverTimeDamageableAttackController>__
                  );
        return;
      }
    }
    auStack_48._8_8_ = &UNK_1806a664f;
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bde46b == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 );
    cRam0000000184bde46b = '\x01';
  }
  __this_00 = this->_growthCurve;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar9 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,this->_timePassed);
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar10 = (pUVar4->oneVector).fields.x;
    fVar2 = (pUVar4->oneVector).fields.y;
    fVar3 = (pUVar4->oneVector).fields.z;
    __this_01 = this->_damageArea;
    if ((__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) &&
       (__this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01),
       __this_03 != (UnityEngine_Transform_o *)0x0)) {
      auStack_48._8_4_ = fVar9 * fVar3;
      auStack_48._0_4_ = fVar9 * fVar10;
      auStack_48._4_4_ = fVar9 * fVar2;
      UnityEngine_Transform__set_localScale
                (__this_03,(UnityEngine_Vector3_o *)auStack_48);
      fVar9 = this->_timePassed;
      pfVar1 = &this->_maxTimeToShowWarningArea;
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        pUVar5 = this->_warningAreaVisuals;
        if (pUVar5 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a654c;
        bVar8 = UnityEngine_Renderer__get_enabled
                          ((UnityEngine_Renderer_o *)pUVar5);
        if (bVar8) {
          pUVar5 = this->_warningAreaVisuals;
          if (pUVar5 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a654c;
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)pUVar5,false);
        }
      }
      if ((this->_attackState == 1) &&
         (this->_durationOfAttackUntilItBeginsStopping <= this->_timePassed))
      {
        this->_attackState = 2;
        pUVar6 = this->_animator;
        if (*(int *)&(
                     World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                     ->_2).field_0x1c == 0) {
          func_0x00018044fe60(
                             World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                             );
        }
        if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806a654c;
        UnityEngine_Animator__SetBool
                  (pUVar6,World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                          ->static_fields->IS_ATTACKING_ANIM_HASH,false);
      }
      return;
    }
  }
code_r0x0001806a654c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a63d0


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__UpdateVisuals
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar5;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar6;
  UnityEngine_Animator_o *__this_02;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Transform_o *__this_03;
  float fVar9;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184bde46b == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 );
    cRam0000000184bde46b = '\x01';
  }
  __this_00 = this->_growthCurve;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar9 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,this->_timePassed);
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar2 = (pUVar5->oneVector).fields.x;
    fVar3 = (pUVar5->oneVector).fields.y;
    fVar4 = (pUVar5->oneVector).fields.z;
    __this_01 = this->_damageArea;
    if (__this_01 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_03 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.x = fVar9 * fVar2;
        aUStack_48[0].fields.y = fVar9 * fVar3;
        aUStack_48[0].fields.z = fVar9 * fVar4;
        UnityEngine_Transform__set_localScale(__this_03,aUStack_48);
        fVar9 = this->_timePassed;
        pfVar1 = &this->_maxTimeToShowWarningArea;
        if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
          pUVar6 = this->_warningAreaVisuals;
          if (pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a654c;
          bVar8 = UnityEngine_Renderer__get_enabled
                            ((UnityEngine_Renderer_o *)pUVar6);
          if (bVar8) {
            pUVar6 = this->_warningAreaVisuals;
            if (pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a654c;
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)pUVar6,false);
          }
        }
        if ((this->_attackState == 1) &&
           (this->_durationOfAttackUntilItBeginsStopping <= this->_timePassed)
           ) {
          this->_attackState = 2;
          __this_02 = this->_animator;
          if (*(int *)&(
                       World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                       ->_2).field_0x1c == 0) {
            func_0x00018044fe60(
                               World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                               );
          }
          if (__this_02 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806a654c;
          UnityEngine_Animator__SetBool
                    (__this_02,
                     World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                     ->static_fields->IS_ATTACKING_ANIM_HASH,false);
        }
        return;
      }
    }
  }
code_r0x0001806a654c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a6230


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__FinishAttack
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  if (cRam0000000184bde46c == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ExpandingOverTimeDamageableAttackController>__
                 );
    cRam0000000184bde46c = '\x01';
  }
  __this_00 = this->_attackAudioDriver;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    __this_01 = this->_animator;
    this->_attackState = 0;
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                         );
    }
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_01,
                 World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 ->static_fields->IS_ATTACKING_ANIM_HASH,false);
      lVar2 = 
      _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ExpandingOverTimeDamageableAttackController>__
      ;
      if (*(longlong *)
           (
           _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<ExpandingOverTimeDamageableAttackController>__
           + 0x38) == 0) {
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
          if (__this == (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                         *)0x0) goto LAB_180b0311e;
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar3) {
            __this_02 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
            if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
              /*NullRef*/ THROW();
              return;
            }
            aUStackX_10[0].m_Handle =
                 (int32_t)UnityEngine_GameObject__get_scene(__this_02);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a62e0


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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


// RVA 0x6a6370


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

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


// RVA 0x6a66a0


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController___ctor
               (World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_o
                *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->_growthCurve = pUVar1;
  func_0x00018044ee10(&this->_growthCurve,pUVar1);
  this->_durationOfAttackUntilItBeginsStopping = 2.0;
  return;
}


// RVA 0x6a6650


void World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde46f == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsAttacking);
    cRam0000000184bde46f = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsAttacking);
  World_Evolutions_Abilities_Attacks_ExpandingOverTimeDamageableAttackController_TypeInfo->
  static_fields->IS_ATTACKING_ANIM_HASH = iVar1;
  return;
}


