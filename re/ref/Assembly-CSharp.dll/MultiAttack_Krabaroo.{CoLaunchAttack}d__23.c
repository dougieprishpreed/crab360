// RVA 0x6f8780


bool World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_<CoLaunchAttack>d__23__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__CoLaunchAttack_d__23_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *__this_00;
  AttackAudioDriver_o *pAVar5;
  World_AI_AIDetectionController_o *pWVar6;
  System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *pSVar7;
  UnityEngine_Events_UnityEvent_o *pUVar8;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar9;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar10;
  UnityEngine_Animator_o *pUVar11;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
  *__this_01;
  UnityEngine_Behaviour_o *pUVar12;
  UnityEngine_SpriteRenderer_o *pUVar13;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar14;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData_o *pWVar15;
  AK_Wwise_Switch_o *__this_02;
  code *pcVar16;
  UnityEngine_Vector2_Fields UVar17;
  UnityEngine_Vector2_Fields position;
  bool bVar18;
  undefined1 uVar19;
  int32_t iVar20;
  World_Characters_IAttackableEntity_o *pWVar21;
  World_AI_AIDetectionController_o *pWVar22;
  UnityEngine_Transform_o *pUVar23;
  UnityEngine_Vector2_Fields *pUVar24;
  UnityEngine_Vector3_o *pUVar25;
  World_Characters_IStatCharacter_o *pWVar26;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_03;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *pWVar27;
  GlobalGameDataHolder_o *pGVar28;
  UnityEngine_GameObject_o *pUVar29;
  Il2CppObject *arg0;
  System_String_o *stateName;
  UnityEngine_Component_o *pUVar30;
  UnityEngine_WaitForSeconds_o *pUVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int32_t aiStackX_8 [2];
  UnityEngine_Color_Fields UStack_78;
  UnityEngine_Color_Fields aUStack_68 [5];
  
  if (cRam0000000184bde7a2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Clear__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo)
    ;
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde7a2 = '\x01';
  }
  iVar4 = this->__1__state;
  __this_00 = this->__4__this;
  UStack_78.r = 0.0;
  UStack_78.g = 0.0;
  UStack_78.b = 0.0;
  if (iVar4 == 0) {
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *)0x0)
    goto code_r0x0001806f90d4;
    if ((__this_00->fields)._attackInProgress != false) {
      return false;
    }
    pUVar8 = (__this_00->fields)._onAttackStarted;
    (__this_00->fields)._shouldRefreshOtherAttackSlot = false;
    (__this_00->fields)._attackInProgress = true;
    if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar8);
    }
    pSVar7 = (__this_00->fields)._alreadyUsedAttacks;
    if (pSVar7 == (System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *)0x0)
    goto code_r0x0001806f90d4;
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar7,
               _Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Clear__);
    iVar20 = UnityRandomExtensions__GetRandomValueInRange
                       ((UnityEngine_Vector2Int_o)(__this_00->fields)._numAttacksToExecute.fields);
    this->_numAttacks_5__2 = iVar20;
    pUVar30 = (UnityEngine_Component_o *)
              (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
    if (pUVar30 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806f90d4;
    pWVar22 = (World_AI_AIDetectionController_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        (pUVar30,
                         _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                        );
    this->_aiDetectionController_5__3 = pWVar22;
    func_0x00018044ee10(&this->_aiDetectionController_5__3);
    pWVar22 = this->_aiDetectionController_5__3;
    if (pWVar22 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f90d4;
    pWVar6 = this->_aiDetectionController_5__3;
    pWVar21 = (pWVar22->fields)._CurrentAttackTarget_k__BackingField;
    fVar34 = (pWVar6->fields)._Radius_k__BackingField;
    this->_radiusOfTargetAndSelf_5__4 = (pWVar6->fields)._Radius_k__BackingField;
    if (pWVar21 != (World_Characters_IAttackableEntity_o *)0x0) {
      fVar32 = (float)FUN_180003600(0xc);
      this->_radiusOfTargetAndSelf_5__4 = fVar32 + fVar34;
    }
    this->_i_5__5 = 0;
code_r0x0001806f8c49:
    if (this->_i_5__5 < this->_numAttacks_5__2) {
      iVar20 = World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__PickNextAttack
                         (__this_00);
      pSVar7 = (__this_00->fields)._alreadyUsedAttacks;
      if (pSVar7 == (System_Collections_Generic_HashSet_EKrabarooMultiAttack__o *)0x0) {
code_r0x0001806f90d4:
        /*NullRef*/ THROW();
        return (bool)uVar19;
      }
      System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                ((System_Collections_Generic_HashSet_T__o *)pSVar7,iVar20,
                 _Method_System_Collections_Generic_HashSet<EKrabarooMultiAttack>_Add__);
      pWVar22 = this->_aiDetectionController_5__3;
      if (pWVar22 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f90d4;
      if ((pWVar22->fields)._CurrentAttackTarget_k__BackingField !=
          (World_Characters_IAttackableEntity_o *)0x0) {
        pUVar23 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f90d4;
        pUVar24 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_68,pUVar23);
        fVar34 = pUVar24->x;
        fVar32 = pUVar24->y;
        position = *pUVar24;
        UVar17 = *pUVar24;
        pUVar23 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f90d4;
        pUVar25 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_68,pUVar23);
        fVar2 = (pUVar25->fields).x;
        fVar3 = (pUVar25->fields).y;
        if ((((__this_00->fields)._allowEndingAttackEarlierIfTargetTooFarAway == false) ||
            (this->_i_5__5 <
             (__this_00->fields)._minAttacksNeededToHappenBeforeEndingEarly)) ||
           (fVar33 = (float)FUN_1805a3020(UVar17),
           fVar33 - this->_radiusOfTargetAndSelf_5__4 <
           (__this_00->fields)._distanceNeededBeforeEndingPrematurely)) {
          pWVar9 = (__this_00->fields).super._NavMeshController_k__BackingField;
          if (pWVar9 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001806f90d4;
          (*(pWVar9->klass->vtable)._5_StopCurrentMovement.methodPtr)();
          UStack_78.b = 0.0;
          UStack_78.g = fVar32 - fVar3;
          UStack_78.r = fVar34 - fVar2;
          UnityEngine_Vector3__Normalize((UnityEngine_Vector3_o *)&UStack_78);
          pMVar10 = (__this_00->fields).super.super._weaponAim;
          if (pMVar10 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806f90d4;
          aUStack_68[0].r = UStack_78.r;
          aUStack_68[0].g = UStack_78.g;
          aUStack_68[0].b = UStack_78.b;
          (*(pMVar10->klass->vtable)._17_SetCurrentAim.methodPtr)();
          World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
                    ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
          World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsPosition
                    ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00,
                     (UnityEngine_Vector2_o)position);
          pUVar11 = (__this_00->fields).super.super._ownerAnimator;
          if (*(int *)&(
                       World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                       ->_2).field_0x1c == 0) {
            func_0x00018044fe60(
                               World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                               );
          }
          if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f90d4;
          UnityEngine_Animator__SetBool
                    (pUVar11,World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                             ->static_fields->IS_TELEGRAPHING_ANIM_HASH,true);
          __this_01 = (__this_00->fields)._attackToDataMappings;
          if (__this_01 ==
              (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_AttackToDataMappings_o
               *)0x0) goto code_r0x0001806f90d4;
          pWVar27 = (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                     *)System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                 ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01
                                  ,iVar20,
                                  _Method_System_Collections_Generic_Dictionary<EKrabarooMultiAttack__MultiAttack_Krabaroo_DataUsage>_get_Item__
                                 );
          this->_associatedData_5__6 = pWVar27;
          func_0x00018044ee10(&this->_associatedData_5__6);
          pWVar27 = this->_associatedData_5__6;
          if ((pWVar27 ==
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                *)0x0) ||
             (pUVar12 = (UnityEngine_Behaviour_o *)(pWVar27->fields)._damageCollider,
             pUVar12 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x0001806f90d4;
          UnityEngine_Behaviour__set_enabled(pUVar12,false);
          pUVar13 = (pWVar27->fields)._damageSpriteRenderer;
          pGVar28 = GlobalGameDataHolder__get_Instance();
          if ((pGVar28 == (GlobalGameDataHolder_o *)0x0) ||
             (pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x0001806f90d4;
          aUStack_68[0].r = (pGVar28->fields).warningDamageAreaColour.fields.r;
          aUStack_68[0].g = (pGVar28->fields).warningDamageAreaColour.fields.g;
          aUStack_68[0].b = (pGVar28->fields).warningDamageAreaColour.fields.b;
          aUStack_68[0].a = (pGVar28->fields).warningDamageAreaColour.fields.a;
          UnityEngine_SpriteRenderer__set_color
                    (pUVar13,(UnityEngine_Color_o *)aUStack_68);
          pMVar14 = (pWVar27->fields)._damageOnTouch;
          if ((pMVar14 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
             (pUVar29 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pMVar14),
             pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806f90d4;
          UnityEngine_GameObject__SetActive(pUVar29,true);
          pWVar27 = this->_associatedData_5__6;
          if ((pWVar27 ==
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o
                *)0x0) ||
             (pWVar15 = (pWVar27->fields)._data,
             pWVar15 == (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData_o *)0x0)
             ) goto code_r0x0001806f90d4;
          fVar34 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)(pWVar15->fields)._telegraphingDuration.fields);
          if (cRam0000000184bde788 == '\0') {
            il2cpp_init_metadata(&
                          World_Evolutions_Abilities_Attacks_Unique_Krabaroo_EKrabarooMultiAttack_TypeInfo
                         );
            il2cpp_init_metadata(&Str__0__Intro);
            cRam0000000184bde788 = '\x01';
          }
          aiStackX_8[0] = iVar20;
          arg0 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_Abilities_Attacks_Unique_Krabaroo_EKrabarooMultiAttack_TypeInfo
                                     ,aiStackX_8);
          stateName = System_String__Format(_Str__0__Intro,arg0);
          pWVar27 = this->_associatedData_5__6;
          if (pWVar27 ==
              (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *
              )0x0) goto code_r0x0001806f90d4;
          __this_02 = (pWVar27->fields)._attackTypeSwitch;
          pUVar30 = (UnityEngine_Component_o *)
                    (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
          if ((pUVar30 == (UnityEngine_Component_o *)0x0) ||
             (pUVar29 = UnityEngine_Component__get_gameObject(pUVar30),
             __this_02 == (AK_Wwise_Switch_o *)0x0)) goto code_r0x0001806f90d4;
          AK_Wwise_Switch__SetValue(__this_02,pUVar29);
          pAVar5 = (__this_00->fields)._attackAudioDriver;
          if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f90d4;
          AttackAudioDriver__StartAttackAnimationSfx(pAVar5);
          pUVar11 = (__this_00->fields).super.super._ownerAnimator;
          if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f90d4;
          UnityEngine_Animator__Play(pUVar11,stateName);
          pUVar31 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar31,fVar34);
          this->__2__current = (Il2CppObject *)pUVar31;
          func_0x00018044ee10(&this->__2__current,pUVar31);
          this->__1__state = 1;
          goto code_r0x0001806f88be;
        }
        if ((__this_00->fields)._autoRefreshAttackSlotIfEndingEarly != 0) {
          pWVar22 = this->_aiDetectionController_5__3;
          if (((pWVar22 == (World_AI_AIDetectionController_o *)0x0) ||
              (pWVar26 = World_AI_AIDetectionController__get_EnemyCharacter
                                   (pWVar22),
              pWVar26 == (World_Characters_IStatCharacter_o *)0x0)) ||
             (__this_03 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                          FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar26),
             __this_03 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
          goto code_r0x0001806f90d4;
          World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                    (__this_03,(__this_00->fields)._autoRefreshAttackSlotIfEndingEarly,0.01,0.0,
                     false);
          (__this_00->fields)._shouldRefreshOtherAttackSlot = true;
        }
      }
    }
    World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__DisableDamageArea
              (__this_00);
    pUVar8 = (__this_00->fields)._onAttackFinished;
    (__this_00->fields)._attackInProgress = false;
    if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar8);
    }
    (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
              (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
    bVar18 = false;
  }
  else {
    if (iVar4 == 1) {
      this->__1__state = -1;
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *)0x0)
      goto code_r0x0001806f90d4;
      pUVar11 = (__this_00->fields).super.super._ownerAnimator;
      (__this_00->fields)._isWaitingForCurrentAttackToEnd = true;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                           );
      }
      if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f90d4;
      UnityEngine_Animator__SetBool
                (pUVar11,World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_TypeInfo
                         ->static_fields->IS_TELEGRAPHING_ANIM_HASH,false);
      pAVar5 = (__this_00->fields)._attackAudioDriver;
      if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f90d4;
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar5);
      pWVar27 = this->_associatedData_5__6;
      if ((pWVar27 ==
           (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *)
           0x0) || (pWVar15 = (pWVar27->fields)._data,
                   pWVar15 ==
                   (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttackData_o *)0x0))
      goto code_r0x0001806f90d4;
      fVar34 = (pWVar15->fields)._durationToWaitBeforeEnablingDamageArea;
      pUVar31 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar31,fVar34);
      this->__2__current = (Il2CppObject *)pUVar31;
      func_0x00018044ee10(&this->__2__current,pUVar31);
      this->__1__state = 2;
    }
    else if (iVar4 == 2) {
      this->__1__state = -1;
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *)0x0)
      goto code_r0x0001806f90d4;
      pWVar27 = this->_associatedData_5__6;
      pWVar21 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                          ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
      if (pWVar27 ==
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *)0x0
         ) goto code_r0x0001806f90d4;
      pMVar14 = (pWVar27->fields)._damageOnTouch;
      if ((pMVar14 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (MoreMountains_TopDownEngine_DamageOnTouch__OnDisable(pMVar14),
         pWVar21 == (World_Characters_IAttackableEntity_o *)0x0)) goto code_r0x0001806f90d4;
      pMVar14 = (pWVar27->fields)._damageOnTouch;
      pUVar30 = (UnityEngine_Component_o *)
                FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,pWVar21);
      if ((pUVar30 == (UnityEngine_Component_o *)0x0) ||
         (pUVar29 = UnityEngine_Component__get_gameObject(pUVar30),
         pMVar14 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto code_r0x0001806f90d4;
      (*(pMVar14->klass->vtable)._20_IgnoreGameObject.methodPtr)(pMVar14,pUVar29);
      pUVar13 = (pWVar27->fields)._damageSpriteRenderer;
      pGVar28 = GlobalGameDataHolder__get_Instance();
      if ((pGVar28 == (GlobalGameDataHolder_o *)0x0) ||
         (pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x0001806f90d4;
      aUStack_68[0].r = (pGVar28->fields).deadlyDamageAreaColour.fields.r;
      aUStack_68[0].g = (pGVar28->fields).deadlyDamageAreaColour.fields.g;
      aUStack_68[0].b = (pGVar28->fields).deadlyDamageAreaColour.fields.b;
      aUStack_68[0].a = (pGVar28->fields).deadlyDamageAreaColour.fields.a;
      UnityEngine_SpriteRenderer__set_color
                (pUVar13,(UnityEngine_Color_o *)aUStack_68);
      pUVar12 = (UnityEngine_Behaviour_o *)(pWVar27->fields)._damageCollider;
      if (pUVar12 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001806f90d4;
      UnityEngine_Behaviour__set_enabled(pUVar12,true);
      pMVar14 = (pWVar27->fields)._damageOnTouch;
      if ((pMVar14 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
         (pUVar29 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pMVar14),
         pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806f90d4;
      UnityEngine_GameObject__SetActive(pUVar29,true);
      fVar34 = (__this_00->fields)._durationToLeaveDamageAreaActiveFor;
      pUVar31 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar31,fVar34);
      this->__2__current = (Il2CppObject *)pUVar31;
      func_0x00018044ee10(&this->__2__current,pUVar31);
      this->__1__state = 3;
    }
    else {
      if (iVar4 == 3) {
        pWVar27 = this->_associatedData_5__6;
        this->__1__state = -1;
        if (pWVar27 ==
            (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *)
            0x0) goto code_r0x0001806f90d4;
        World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage__DisableDamageArea
                  (pWVar27);
      }
      else {
        if (iVar4 != 4) {
          return false;
        }
        this->__1__state = -1;
      }
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_o *)0x0)
      goto code_r0x0001806f90d4;
      if ((__this_00->fields)._isWaitingForCurrentAttackToEnd == false) {
        pAVar5 = (__this_00->fields)._attackAudioDriver;
        if (pAVar5 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806f90d4;
        AttackAudioDriver__FinishAttackSfx(pAVar5);
        this->_associatedData_5__6 =
             (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_DataUsage_o *)
             0x0;
        func_0x00018044ee10(&this->_associatedData_5__6);
        piVar1 = &this->_i_5__5;
        *piVar1 = *piVar1 + 1;
        goto code_r0x0001806f8c49;
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 4;
    }
code_r0x0001806f88be:
    bVar18 = true;
  }
  return bVar18;
}


// RVA 0x6f90e0


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_<CoLaunchAttack>d__23__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo__CoLaunchAttack_d__23_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Krabaroo_MultiAttack_Krabaroo_<CoLaunchAttack>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


