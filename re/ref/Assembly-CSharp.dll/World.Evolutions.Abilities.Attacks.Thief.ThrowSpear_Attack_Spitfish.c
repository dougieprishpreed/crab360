// RVA 0x6c6b70


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__OnDisable
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6b80;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6b99;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  __this_00 = this->super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6bb0;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = apUStackX_8;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (__this_01 == (System_String_o *)0x0) {
          UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_58.fields.Length = 0;
          UStack_58.fields._12_4_ = 0;
        }
        else if ((__this_01->fields)._stringLength == 0) {
          thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
          ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                          ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0
                          );
          UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_28.fields.Length = 0;
          UStack_28.fields._12_4_ = 0;
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
          UStack_58.fields.Ptr = UStack_28.fields.Ptr;
          UStack_58.fields.Length = UStack_28.fields.Length;
          UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
        }
        else {
          SStack_48.fields._pointer.fields._value =
               (System_ByReference_T__Fields)
               System_String__GetRawStringData(__this_01);
          SStack_48.fields._12_4_ = 0;
          SStack_48.fields._length = (__this_01->fields)._stringLength;
          apUStackX_8[0] =
               System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                         (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)apUStackX_8[0],SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar1,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6bd8;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6aa0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__Initialization
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_Component_o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bde606 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentInChildren<SwapAnimatorOnSpearStateLost>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    cRam0000000184bde606 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__Initialization
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  __this_00 = (UnityEngine_Component_o *)
              (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                        (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (__this_00 == (UnityEngine_Component_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponent<object>
                     (__this_00,_Method_UnityEngine_Component_GetComponent<AIDetectionController>__)
  ;
  ppWVar1 = &this->_aiDetectionController;
  this->_aiDetectionController = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x6c6a30


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde607 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoLaunchAttack>d__10_TypeInfo
                 );
    cRam0000000184bde607 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoLaunchAttack>d__10_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6c6be0


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__TryGetBestPositionForThrowing
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               UnityEngine_Vector3_o *targetPos,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  float fVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      (targetPos->fields).x = 0.0;
      (targetPos->fields).y = 0.0;
      (targetPos->fields).z = 0.0;
      return false;
    }
    __this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      fVar3 = (pUVar5->fields).y;
      (targetPos->fields).x = (pUVar5->fields).x;
      (targetPos->fields).y = fVar3;
      (targetPos->fields).z = 0.0;
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6c69a0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CoFireProjectile
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
  if (cRam0000000184bde609 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoFireProjectile>d__12_TypeInfo
                 );
    cRam0000000184bde609 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_<CoFireProjectile>d__12_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  fStack_24 = direction.fields.y;
  *(float *)&__this_00[2].monitor = direction.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_24;
  return __this_00;
}


// RVA 0x6c6c80


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6c90;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__TurnWeaponOff
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ca9;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  __this_00 = this->super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6cc0;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = apUStackX_8;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (__this_01 == (System_String_o *)0x0) {
          UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_58.fields.Length = 0;
          UStack_58.fields._12_4_ = 0;
        }
        else if ((__this_01->fields)._stringLength == 0) {
          thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
          ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                          ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0
                          );
          UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_28.fields.Length = 0;
          UStack_28.fields._12_4_ = 0;
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
          UStack_58.fields.Ptr = UStack_28.fields.Ptr;
          UStack_58.fields.Length = UStack_28.fields.Length;
          UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
        }
        else {
          SStack_48.fields._pointer.fields._value =
               (System_ByReference_T__Fields)
               System_String__GetRawStringData(__this_01);
          SStack_48.fields._12_4_ = 0;
          SStack_48.fields._length = (__this_01->fields)._stringLength;
          apUStackX_8[0] =
               System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                         (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)apUStackX_8[0],SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar1,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ce8;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6930


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__CleanupThrow
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  this->super._currentProjectileInstance =
       (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6952;
  func_0x00018044ee10(&this->super._currentProjectileInstance,0);
  __this_00 = this->super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6969;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = apUStackX_8;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (__this_01 == (System_String_o *)0x0) {
          UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_58.fields.Length = 0;
          UStack_58.fields._12_4_ = 0;
        }
        else if ((__this_01->fields)._stringLength == 0) {
          thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
          ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                          ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0
                          );
          UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
          UStack_28.fields.Length = 0;
          UStack_28.fields._12_4_ = 0;
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
          UStack_58.fields.Ptr = UStack_28.fields.Ptr;
          UStack_58.fields.Length = UStack_28.fields.Length;
          UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
        }
        else {
          SStack_48.fields._pointer.fields._value =
               (System_ByReference_T__Fields)
               System_String__GetRawStringData(__this_01);
          SStack_48.fields._12_4_ = 0;
          SStack_48.fields._length = (__this_01->fields)._stringLength;
          apUStackX_8[0] =
               System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                         (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)apUStackX_8[0],SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar1,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6991;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6d10


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish___ctor
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  System_Collections_Generic_List_UnityAction_Health___o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_animationNameToPlayWhenThrowing = _Str_Attacking_Quaternary;
  func_0x00018044ee10(&this->_animationNameToPlayWhenThrowing);
  this->_throwDistancePerSecond = 4.0;
  this->super.MaxDistance = 5.0;
  this->super._additionalWaitTimeToHoldIntroAnimation = 0.3;
  this->super._timeBetweenProjectiles = 0.5;
  this->super._numberOfProjectiles.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->super._onAttackFinished);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._eventBinder = pHVar6;
  func_0x00018044ee10(&this->super._eventBinder);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._projectileEventBinder = pHVar6;
  func_0x00018044ee10(&this->super._projectileEventBinder,pHVar6);
  this->super._sizeModifier = 1.0;
  __this_00 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super._onDamaged = __this_00;
  func_0x00018044ee10(&this->super._onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super.super._TimeLastUsed_k__BackingField = -100.0;
  this->super.super.DurationToAffectMovementSpeed = 0.5;
  this->super.super.IsConsideredAnActualAttack = true;
  this->super.super.AttackCooldown = 1.0;
  this->super.super.AllOtherAttacksCooldown = 0.5;
  this->super.super._stoppingDistanceRange.fields.x = 0.0;
  this->super.super._stoppingDistanceRange.fields.y = 3.0;
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.super.OnAttackInitialized,__this_01,in_R8,in_R9,
                      unaff_RDI);
  this->super.super.super.WeaponCurrentlyActive = true;
  this->super.super.super.InputAuthorized = true;
  this->super.super.super.TriggerMode = 1;
  this->super.super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.super.BurstLength = 3;
  this->super.super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.super.MagazineSize = 0x1e;
  this->super.super.super.ReloadTime = 2.0;
  this->super.super.super.AmmoConsumedPerShot = 1;
  this->super.super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super.super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.super.WeaponShouldFlip = true;
  this->super.super.super._movementMultiplierStorage = 1.0;
  this->super.super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6c6cf0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__<>n__0
          (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (DAT_184bde483 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                 );
    DAT_184bde483 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6c6d00


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpear_Attack_Spitfish__<>n__1
          (World_Evolutions_Abilities_Attacks_Krabken_EggSpitAttack_Krabken_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *method_00;
  float fStack_24;
  
  method_00 = (MethodInfo *)0x0;
  if (DAT_184bde487 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoFireProjectile>d__28_TypeInfo
                 );
    DAT_184bde487 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoFireProjectile>d__28_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  fStack_24 = direction.fields.y;
  *(float *)&__this_00[2].monitor = direction.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_24;
  return __this_00;
}


