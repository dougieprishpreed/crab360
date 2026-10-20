// RVA 0x698360


bool World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__get_IsGenericDashAbility
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar2;
  bool bVar3;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar4;
  
  pWVar2 = this->_dashCharacterAbility;
  pWVar4 = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
  if (pWVar2 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    bVar1 = (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar3 = true,
       (pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo)) {
      bVar3 = false;
    }
    if (bVar3) {
      pWVar4 = pWVar2;
    }
  }
  return pWVar4 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
}


// RVA 0x698140


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__Start
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *pWVar2;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar3;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *pWVar7;
  System_Action_ADashCharacterAbility__o *pSVar8;
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *pSVar9;
  
  if (cRam0000000184bde3b9 == '\0') {
    il2cpp_init_metadata(&System_Action<ADashCharacterAbility>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_OnDashEnded__
                 );
    cRam0000000184bde3b9 = '\x01';
  }
  pWVar2 = (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)
           this->_dashCharacterAbility;
  if (pWVar2 == (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)0x0) {
    this->_genericDashCharacterAbility =
         (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)0x0;
  }
  else {
    bVar1 = (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo->_2).
            naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar6 = true,
       (pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_TypeInfo)) {
      bVar6 = false;
    }
    pWVar7 = (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)0x0;
    if (bVar6) {
      pWVar7 = pWVar2;
    }
    this->_genericDashCharacterAbility = pWVar7;
  }
  func_0x00018044ee10(&this->_genericDashCharacterAbility);
  if (this->_setGenericDashToMatchAimDirection == false) {
    bVar6 = false;
  }
  else {
    pWVar2 = this->_genericDashCharacterAbility;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
  }
  this->_setGenericDashToMatchAimDirection = bVar6;
  pWVar3 = this->_dashCharacterAbility;
  pSVar8 = (System_Action_ADashCharacterAbility__o *)
           func_0x00018044fd60(System_Action<ADashCharacterAbility>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar3 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    (pWVar3->fields)._markDashEndedCallback = pSVar8;
    func_0x00018044ee10(&(pWVar3->fields)._markDashEndedCallback,pSVar8);
    pWVar4 = this->_characterDashManager;
    if (pWVar4 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
      if (cRam0000000184bde3ca == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>__ctor__
                     );
        il2cpp_init_metadata(&
                      System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TypeInfo
                     );
        cRam0000000184bde3ca = '\x01';
      }
      if ((pWVar4->fields)._attackAbilityToDashMappings ==
          (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
           *)0x0) {
        pSVar9 = (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
                  *)func_0x00018044fd60(
                                       System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TypeInfo
                                       );
        System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar9,
                   _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>__ctor__
                  );
        (pWVar4->fields)._attackAbilityToDashMappings = pSVar9;
        func_0x00018044ee10(&(pWVar4->fields)._attackAbilityToDashMappings,pSVar9);
      }
      pSVar9 = (pWVar4->fields)._attackAbilityToDashMappings;
      if (pSVar9 != (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__TryInsert
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar9,
                   this->_attackAbilityId,(Il2CppObject *)__this,2,
                   *(MethodInfo_180E490 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_Add__
                        + 0x20) + 0xc0) + 0x118));
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697ea0


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__OnDestroy
               (ZXing_Datamatrix_Encoder_EncoderContext_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ZXing_Datamatrix_Encoder_SymbolInfo_o **ppZVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->symbolInfo = (ZXing_Datamatrix_Encoder_SymbolInfo_o *)0x0;
  ppZVar3 = &this->symbolInfo;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppZVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppZVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x697ec0


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__StartDash
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  MoreMountains_Tools_MMCooldown_o *pMVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  AK_Wwise_Event_o *pAVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar8;
  World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *pWVar9;
  World_UI_GameInput_StaticFields *pWVar10;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this_00;
  code *pcVar11;
  char cVar12;
  bool bVar13;
  UnityEngine_GameObject_o *pUVar14;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  undefined8 *puVar17;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  float unaff_XMM7_Dc;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o UStack_38;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  uStack_28 = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
  fStack_20 = unaff_XMM7_Dc;
  if (this->_setGenericDashToMatchAimDirection != false) {
    pWVar8 = this->_characterDashManager;
    if ((pWVar8 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) ||
       ((pWVar8->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x00018069812b;
    cVar12 = FUN_180003600(0);
    if (cVar12 == '\0') {
      pWVar8 = this->_characterDashManager;
      if (pWVar8 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)
      goto code_r0x00018069812b;
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar8);
      if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018069812b;
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__GetComponent<object>
                    (pUVar14,_Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
      bVar13 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar13) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018069812b;
        if (x[0x15].monitor != (void *)0x0) {
          pUVar14 = (UnityEngine_GameObject_o *)FUN_180003600(1);
          if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018069812b;
          pUVar15 = UnityEngine_GameObject__get_transform(pUVar14);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018069812b;
          pUVar16 = UnityEngine_Transform__get_position(&UStack_48,pUVar15);
          fVar1 = (pUVar16->fields).x;
          fVar2 = (pUVar16->fields).y;
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018069812b;
          pUVar16 = UnityEngine_Transform__get_position(&UStack_38,pUVar15);
          UStack_48.fields.x = fVar1 - (pUVar16->fields).x;
          UStack_48.fields.y = fVar2 - (pUVar16->fields).y;
          pWVar9 = this->_genericDashCharacterAbility;
          UStack_48.fields.z = 0.0;
          puVar17 = (undefined8 *)FUN_18063e580(&UStack_38,&UStack_48);
          if (pWVar9 == (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)0x0)
          goto code_r0x00018069812b;
          uVar3 = *puVar17;
          fVar1 = *(float *)(puVar17 + 1);
          (pWVar9->fields).DashDirection.fields.x = (float)(int)uVar3;
          (pWVar9->fields).DashDirection.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
          (pWVar9->fields).DashDirection.fields.z = fVar1;
        }
      }
    }
    else {
      pWVar9 = this->_genericDashCharacterAbility;
      if (pWVar9 == (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *)0x0)
      goto code_r0x00018069812b;
      pWVar10 = World_UI_GameInput_TypeInfo->static_fields;
      fVar2 = (pWVar10->_CurrentAimDirection_k__BackingField).fields.y;
      fVar1 = (pWVar10->_CurrentAimDirection_k__BackingField).fields.z;
      (pWVar9->fields).DashDirection.fields.x =
           (pWVar10->_CurrentAimDirection_k__BackingField).fields.x;
      (pWVar9->fields).DashDirection.fields.y = fVar2;
      (pWVar9->fields).DashDirection.fields.z = fVar1;
    }
  }
  __this_00 = this->_dashCharacterAbility;
  if (__this_00 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
code_r0x00018069812b:
    /*NullRef*/ THROW();
    return;
  }
  pMVar4 = (__this_00->fields)._cooldown;
  if (pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar12 = (*(pMVar4->klass->vtable)._6_Ready.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._6_Ready.method);
    if (cVar12 == '\0') {
      return;
    }
    pMVar4 = (__this_00->fields)._cooldown;
    if (pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (*(pMVar4->klass->vtable)._5_Start.methodPtr)();
      pMVar5 = (__this_00->fields)._dashFeedback;
      bVar13 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
      if (bVar13) {
        pMVar5 = (__this_00->fields)._dashFeedback;
        pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806847a9;
        pUVar16 = UnityEngine_Transform__get_position(&UStack_18,pUVar15);
        if (pMVar5 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001806847a9;
        uStack_28._0_4_ = (pUVar16->fields).x;
        uStack_28._4_4_ = (pUVar16->fields).y;
        fStack_20 = (pUVar16->fields).z;
        UStack_38.fields._0_8_ = (pMVar5->klass->vtable)._17_PlayFeedbacks.method;
        (*(pMVar5->klass->vtable)._17_PlayFeedbacks.methodPtr)(pMVar5,&uStack_28,0x3f800000,0);
      }
      (*(__this_00->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                (__this_00,(__this_00->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
      pAVar6 = (__this_00->fields)._abilityStartedAudioEvent;
      if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
        cVar12 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar12 != '\0') {
          pAVar6 = (__this_00->fields)._abilityStartedAudioEvent;
          pUVar14 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
          if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806847a9;
          AK_Wwise_Event__Post(pAVar6,pUVar14);
        }
        if ((__this_00->fields)._invincibleWhileDashing != false) {
          pMVar7 = (__this_00->fields).super._health;
          if (pMVar7 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806847a9;
          (*(pMVar7->klass->vtable)._40_DamageDisabled.methodPtr)
                    (pMVar7,(pMVar7->klass->vtable)._40_DamageDisabled.method);
        }
        (*(__this_00->klass->vtable)._42_unknown.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._42_unknown.method);
        return;
      }
    }
  }
code_r0x0001806847a9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697d20


void World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__OnDashEnded
               (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *__this,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__,MethodInfo *method)

{
  int32_t key;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_00;
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *__this_01;
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *y;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_02;
  int32_t aiStackX_8 [2];
  UnityEngine_Object_o *pUStackX_20;
  
  __this_00 = this->_characterDashManager;
  if (__this_00 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  key = this->_attackAbilityId;
  if (cRam0000000184bde3cc == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde3cc = '\x01';
  }
  __this_01 = (__this_00->fields)._attackAbilityToDashMappings;
  pUStackX_20 = (UnityEngine_Object_o *)0x0;
  if (__this_01 !=
      (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                       (Il2CppObject **)&pUStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                      );
    x = pUStackX_20;
    if (bVar2) {
      y = (__this_00->fields)._currentAttackDashBeingUsed;
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
      if (bVar2) {
        (*((Il2CppClass *)__this_00->klass)->vtable[0x2d].methodPtr)
                  (__this_00,((Il2CppClass *)__this_00->klass)->vtable[0x2d].method);
        (__this_00->fields)._currentAttackDashBeingUsed =
             (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._currentAttackDashBeingUsed,0);
      }
      return;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this_00);
    aiStackX_8[0] = key;
    uVar3 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unable_to_find_dash_ability_of__1_);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
    System_NotImplementedException___ctor(__this_02,pSVar4);
    uVar3 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Dashes_CharacterDashManager_SignalEndDashFromAttack__
                               );
    FUN_18044fd80(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


