// RVA 0x6c7420


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__OnEnable
               (ZXing_BarcodeReaderGeneric_o *__this,Il2CppObject *o,System_EventArgs_o *args,
               MethodInfo *method)

{
  this->usePreviousState = false;
  return;
}


// RVA 0x6c7390


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__OnDisable
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  General_DynamicBezierCurve_o *x;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar2;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  System_Collections_Generic_List_MimicAsFruit__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  World_Characters_IAttackableEntity_o *entity;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *unaff_RBX;
  Unity_Collections_Unicode_Rune_o *pUStackX_8;
  Unity_Collections_Unicode_Rune_o *pUStackX_10;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  if (cRam0000000184bde60d == '\0') {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c73ae;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MimicAsFruit>_Clear__);
    cRam0000000184bde60d = '\x01';
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c73bf;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  __this_02 = this->_spineappleEventBinder;
  if (__this_02 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001806c740e:
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7413;
    /*NullRef*/ THROW();
    return;
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c73d2;
  Helpers_Events_EventBinder__UnBind(__this_02);
  pSVar4 = this->_nearbySpineapples;
  if (pSVar4 == (System_Collections_Generic_List_MimicAsFruit__o *)0x0) goto code_r0x0001806c740e;
  length = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (0 < length) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c73ff;
    System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
  }
  pUStackX_8 = unaff_RBX;
  if (cRam0000000184bde612 == '\0') {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ef2;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6efe;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f0a;
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    cRam0000000184bde612 = '\x01';
  }
  x = this->_splineInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f2d;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f3a;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f5a;
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f76;
      lVar7 = FUN_18044d630(lVar7);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8) == (SpawningPoolManager_o *)0x0)
    goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f9c;
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar7 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fb5;
    func_0x00018044ee10(&this->_splineInstance);
  }
  pWVar2 = this->super.super._currentProjectileInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fd1;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fde;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pWVar2 = this->super.super._currentProjectileInstance;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)
    goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ff9;
    World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired(pWVar2);
    this->super.super._currentProjectileInstance =
         (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7012;
    func_0x00018044ee10(&this->super.super._currentProjectileInstance);
  }
  pWVar3 = this->_currentThrowableSpineapple;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c702e;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c703b;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pWVar3 = this->_currentThrowableSpineapple;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7050;
    entity = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                       ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
    if (pWVar3 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7063;
    World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown(pWVar3,entity);
    this->_currentThrowableSpineapple =
         (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c707c;
    func_0x00018044ee10(&this->_currentThrowableSpineapple,0);
  }
  __this_00 = this->super.super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7093;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      pUStackX_10 = pUStackX_8;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      pUStackX_8 = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = &pUStackX_8;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar7 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar7 == 0) {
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
          pUStackX_8 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                                 (&SStack_48,
                                  _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)pUStackX_8,SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar7,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
code_r0x0001806c70bb:
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c70c0;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c71d0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__Initialization
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData_o *pWVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this_00;
  World_AI_AIDetectionController_o *pWVar3;
  UnityEngine_Vector2_o UVar4;
  
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__Initialization
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  __this_00 = (UnityEngine_Component_o *)
              (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                        (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    pWVar3 = (World_AI_AIDetectionController_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,
                        _Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    this->_aiDetectionController = pWVar3;
    func_0x00018044ee10(&this->_aiDetectionController);
    pWVar1 = this->_attackData;
    if (pWVar1 != (World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData_o *)0x0) {
      World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__SetData
                ((World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)__this,
                 (pWVar1->fields).super._chargeTime,
                 (UnityEngine_Vector2_o)(pWVar1->fields).super._distanceRange.fields,
                 (pWVar1->fields).super._distanceCurve,
                 (UnityEngine_Vector2_o)(pWVar1->fields).super._damageMultiplierRange.fields,
                 (pWVar1->fields).super._damageCurve);
      UVar4 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CalculatePotentialDamage
                        (__this);
                                              (*(__this->klass->vtable)._60_SetDamage.methodPtr)
                (__this,UVar4.fields,(__this->klass->vtable)._60_SetDamage.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6d70


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CalculatePotentialDamage
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData_o *pWVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Characters_IStatCharacter_c *pWVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields UVar9;
  longlong lVar10;
  VirtualInvokeData *pVVar11;
  UnityEngine_Vector2_o UVar12;
  ushort uVar13;
  undefined4 extraout_XMM0_Da;
  float fVar14;
  
  pWVar4 = this->_attackData;
  if ((pWVar4 != (World_AI_Custom_BT_Support_Thief_ThrowSpineapple_AIHandlerData_o *)0x0) &&
     (this->super.super.super._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    fVar1 = (pWVar4->fields)._maxAdDamageMultiplier.fields.x;
    fVar2 = (pWVar4->fields)._maxAdDamageMultiplier.fields.y;
    lVar10 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar10 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x58) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x58),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pWVar5 = this->super.super.super._StatCharacterOwner_k__BackingField;
      if (pWVar5 != (World_Characters_IStatCharacter_o *)0x0) {
        pWVar6 = pWVar5->klass;
        uVar3._0_1_ = (pWVar6->_2).rank;
        uVar3._1_1_ = (pWVar6->_2).minimumAlignment;
        if (uVar3 != 0) {
          pIVar7 = (pWVar6->_1).interfaceOffsets;
          uVar13 = 0;
          do {
            if (pIVar7[uVar13].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar11 = pWVar6->vtable + (pIVar7[uVar13].offset + 0xb);
              goto code_r0x0001806c6e75;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar3);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar5,World_Characters_IStatCharacter_TypeInfo,0xb);
code_r0x0001806c6e75:
        fVar14 = (float)(*pVVar11->methodPtr)(pWVar5,extraout_XMM0_Da,pVVar11->method);
        UVar9.y = fVar2 * fVar14;
        UVar9.x = fVar1 * fVar14;
        return (UnityEngine_Vector2_o)UVar9;
      }
    }
  }
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  UVar12.fields = (UnityEngine_Vector2_Fields)(*pcVar8)();
  return (UnityEngine_Vector2_o)UVar12.fields;
}


// RVA 0x6c7160


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde610 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoLaunchAttack>d__19_TypeInfo
                 );
    cRam0000000184bde610 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoLaunchAttack>d__19_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6c70d0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoFireProjectile
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
  if (cRam0000000184bde611 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoFireProjectile>d__20_TypeInfo
                 );
    cRam0000000184bde611 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoFireProjectile>d__20_TypeInfo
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


// RVA 0x6c7350


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__OnDamagedEntity
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MoreMountains_TopDownEngine_Health_o *damagedEntity,MethodInfo *method)

{
  World_Characters_Enemies_Mimic_MimicAsFruit_o *__this_00;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *x;
  UnityEngine_Behaviour_o *__this_01;
  World_AI_AIDetectionController_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  code *pcVar1;
  bool bVar2;
  World_Characters_IAttackableEntity_o *entityToDrawAttentionTo;
  Il2CppObject *pIVar3;
  World_Characters_AMovementController_o *__this_04;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->_currentThrowableSpineapple;
  entityToDrawAttentionTo =
       World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                 ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if (__this_00 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00->fields)._PickedUpBy_k__BackingField == (World_Characters_IAttackableEntity_o *)0x0
     ) {
    x = (__this_00->fields)._WhoWillThrow_k__BackingField;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) goto code_r0x00018072cbaa;
  }
  (__this_00->fields)._PickedUpBy_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(&(__this_00->fields)._PickedUpBy_k__BackingField,0);
  (__this_00->fields)._WhoWillThrow_k__BackingField =
       (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0;
  func_0x00018044ee10(&(__this_00->fields)._WhoWillThrow_k__BackingField,0);
  __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields)._physicalCollider;
  if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_01,true);
    __this_02 = (__this_00->fields)._aiDetectionController;
    if (__this_02 != (World_AI_AIDetectionController_o *)0x0) {
      if ((__this_02->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
      {
        pIVar3 = UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this_02,
                            _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
        (__this_02->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar3;
        func_0x00018044ee10(&(__this_02->fields).__enemyCharacter,pIVar3);
      }
      if ((__this_02->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
      {
        __this_04 = (World_Characters_AMovementController_o *)
                    FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        if (__this_04 != (World_Characters_AMovementController_o *)0x0) {
          World_Characters_AMovementController__TryEnableMovement
                    (__this_04,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
          __this_03 = (__this_00->fields)._shadow;
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.x = (__this_00->fields)._defaultShadowOffset.fields.x;
            UStack_18.y = (__this_00->fields)._defaultShadowOffset.fields.y;
            UStack_18.z = (__this_00->fields)._defaultShadowOffset.fields.z;
            UnityEngine_Transform__set_localPosition
                      (__this_03,(UnityEngine_Vector3_o *)&UStack_18);
code_r0x00018072cbaa:
            if ((__this_00->fields)._isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
              bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                                 (__this_00->fields)._isHidingBT,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
              if (bVar2) {
                World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                          (__this_00,entityToDrawAttentionTo,1.0);
              }
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c7ad0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  General_DynamicBezierCurve_o *x;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar1;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_Characters_IAttackableEntity_o *entity;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *unaff_RBX;
  Unity_Collections_Unicode_Rune_o *pUStackX_8;
  Unity_Collections_Unicode_Rune_o *pUStackX_10;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7ae0;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__TurnWeaponOff
            ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this)
  ;
  pUStackX_8 = unaff_RBX;
  if (cRam0000000184bde612 == '\0') {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ef2;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6efe;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f0a;
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    cRam0000000184bde612 = '\x01';
  }
  x = this->_splineInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f2d;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f3a;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f5a;
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f76;
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0)
    goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6f9c;
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fb5;
    func_0x00018044ee10(&this->_splineInstance);
  }
  pWVar1 = this->super.super._currentProjectileInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fd1;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6fde;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super.super._currentProjectileInstance;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)
    goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c6ff9;
    World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired(pWVar1);
    this->super.super._currentProjectileInstance =
         (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7012;
    func_0x00018044ee10(&this->super.super._currentProjectileInstance);
  }
  pWVar2 = this->_currentThrowableSpineapple;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c702e;
    func_0x00018044fe60();
  }
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c703b;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_currentThrowableSpineapple;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7050;
    entity = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                       ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
    if (pWVar2 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806c70bb;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7063;
    World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown(pWVar2,entity);
    this->_currentThrowableSpineapple =
         (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c707c;
    func_0x00018044ee10(&this->_currentThrowableSpineapple,0);
  }
  __this_00 = this->super.super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c7093;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      pUStackX_10 = pUStackX_8;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      pUStackX_8 = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = &pUStackX_8;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar5 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar5 == 0) {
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
          pUStackX_8 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                                 (&SStack_48,
                                  _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)pUStackX_8,SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar5,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
code_r0x0001806c70bb:
  ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_1806c70c0;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6ed0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CleanupThrow
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  General_DynamicBezierCurve_o *x;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar1;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar2;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Animator_o *obj;
  System_String_o *__this_01;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_Characters_IAttackableEntity_o *entity;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *ptr_00;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  undefined *puStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  if (cRam0000000184bde612 == '\0') {
    puStack_30 = &UNK_1806c6ef2;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    puStack_30 = &UNK_1806c6efe;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    puStack_30 = &UNK_1806c6f0a;
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    cRam0000000184bde612 = '\x01';
  }
  x = this->_splineInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1806c6f2d;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1806c6f3a;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_1806c6f5a;
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_1806c6f76;
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8) == (SpawningPoolManager_o *)0x0)
    goto code_r0x0001806c70bb;
    puStack_30 = &UNK_1806c6f9c;
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    puStack_30 = &UNK_1806c6fb5;
    func_0x00018044ee10(&this->_splineInstance);
  }
  pWVar1 = this->super.super._currentProjectileInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1806c6fd1;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1806c6fde;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super.super._currentProjectileInstance;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0)
    goto code_r0x0001806c70bb;
    puStack_30 = &UNK_1806c6ff9;
    World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired(pWVar1);
    this->super.super._currentProjectileInstance =
         (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
    puStack_30 = &UNK_1806c7012;
    func_0x00018044ee10(&this->super.super._currentProjectileInstance);
  }
  pWVar2 = this->_currentThrowableSpineapple;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1806c702e;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1806c703b;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_currentThrowableSpineapple;
    puStack_30 = &UNK_1806c7050;
    entity = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                       ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
    if (pWVar2 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806c70bb;
    puStack_30 = &UNK_1806c7063;
    World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown(pWVar2,entity);
    this->_currentThrowableSpineapple =
         (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
    puStack_30 = &UNK_1806c707c;
    func_0x00018044ee10(&this->_currentThrowableSpineapple,0);
  }
  __this_00 = this->super.super.super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    puStack_30 = &UNK_1806c7093;
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    obj = this->super.super.super.super._ownerAnimator;
    if (obj != (UnityEngine_Animator_o *)0x0) {
      __this_01 = this->_animationNameToPlayWhenThrowing;
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      puStack_30 = &stack0x00000008;
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar5 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar5 == 0) {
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
          ptr_00 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                             (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    (&UStack_58,(Il2CppObject ***)ptr_00,SStack_48.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (_DAT_184bf0ac0 == (code *)0x0) {
          _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
        }
        (*_DAT_184bf0ac0)(lVar5,&UStack_58,0);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
code_r0x0001806c70bb:
  puStack_30 = &UNK_1806c70c0;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c76f0


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetBestMimicForThrowing
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               World_Characters_Enemies_Mimic_MimicAsFruit_o **mimicAsFruit,MethodInfo *method)

{
  System_Collections_Generic_List_MimicAsFruit__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 uVar5;
  World_Characters_IAttackableEntity_o *pWVar6;
  UnityEngine_Transform_o *pUVar7;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar8;
  UnityEngine_Vector3_o *pUVar9;
  int index;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pWVar8 = this->_currentThrowableSpineapple;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (pWVar8 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806c79c6;
    bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar8);
    if ((bVar4) &&
       (bVar4 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding(pWVar8),
       bVar4)) {
      *mimicAsFruit = this->_currentThrowableSpineapple;
      func_0x00018044ee10(mimicAsFruit);
      return true;
    }
  }
  pWVar6 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                     ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  if ((pWVar6 != (World_Characters_IAttackableEntity_o *)0x0) &&
     (pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
     pUVar7 != (UnityEngine_Transform_o *)0x0)) {
    fVar11 = 3.4028235e+38;
    UnityEngine_Transform__get_position(aUStack_58,pUVar7);
    *mimicAsFruit = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
    func_0x00018044ee10();
    index = 0;
    pSVar1 = this->_nearbySpineapples;
    while (pSVar1 != (System_Collections_Generic_List_MimicAsFruit__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        pWVar8 = *mimicAsFruit;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
        return bVar4;
      }
      pSVar1 = this->_nearbySpineapples;
      if (pSVar1 == (System_Collections_Generic_List_MimicAsFruit__o *)0x0) break;
      pWVar8 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<MimicAsFruit>_get_Item__);
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (pWVar8 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) break;
        bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar8);
        if ((bVar4) &&
           (bVar4 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                              (pWVar8), bVar4)) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar8);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
          pUVar9 = UnityEngine_Transform__get_position(aUStack_58,pUVar7);
          uVar3._0_4_ = (pUVar9->fields).x;
          uVar3._4_4_ = (pUVar9->fields).y;
          fVar10 = (float)FUN_1805a3020(uVar3);
          if (fVar10 < fVar11) {
            *mimicAsFruit = pWVar8;
            func_0x00018044ee10(mimicAsFruit);
            fVar11 = fVar10;
          }
        }
      }
      index = index + 1;
      pSVar1 = this->_nearbySpineapples;
    }
  }
code_r0x0001806c79c6:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x6c72d0


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__IsValidSpineappleForThrowing
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               World_Characters_Enemies_Mimic_MimicAsFruit_o *mimicAsFruit,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Func_T__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)mimicAsFruit,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (mimicAsFruit == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)mimicAsFruit);
    if (bVar4) {
      if ((mimicAsFruit->fields)._isHidingBT == (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
        return false;
      }
      pBVar1 = (mimicAsFruit->fields)._isHidingBT;
      if ((pBVar1->fields).super.mGetter == (System_Func_T__o *)0x0) {
        return (pBVar1->fields).super.mValue;
      }
      pSVar2 = (pBVar1->fields).super.mGetter;
      uVar5 = (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
      return (bool)uVar5;
    }
  }
  return false;
}


// RVA 0x6c7430


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_MimicAsFruit__o *list;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *item;
  bool bVar2;
  System_Action_o *listener;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *apWStackX_10 [2];
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWStackX_20;
  
  if (cRam0000000184bde615 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<MimicAsFruit>__);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<MimicAsFruit>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_ReevaluateCanUse__
                 );
    cRam0000000184bde615 = '\x01';
  }
  apWStackX_10[0] = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  bVar2 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetMimicAsFruitAbility
                    (__this,other,apWStackX_10);
  item = apWStackX_10[0];
  if (bVar2) {
    list = this->_nearbySpineapples;
    bVar2 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)item,
                       _Method_ListExtensions_AddIfNotExists<MimicAsFruit>__);
    if (bVar2) {
      if (apWStackX_10[0] != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
        __this_00 = this->_spineappleEventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 (apWStackX_10[0]->fields).HideStateChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<MimicAsFruit>__);
          pWStackX_20 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
          bVar2 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetBestMimicForThrowing
                            (__this,&pWStackX_20);
          this->super.super.super.super.WeaponCurrentlyActive = bVar2;
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6c7590


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__OnTriggerExit2D
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_MimicAsFruit__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_MimicAsFruit__o *source;
  code *pcVar1;
  bool bVar2;
  System_Action_o *listener;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *apWStackX_10 [2];
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWStackX_20;
  
  if (cRam0000000184bde616 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<MimicAsFruit>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MimicAsFruit>_Remove__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_ReevaluateCanUse__
                 );
    cRam0000000184bde616 = '\x01';
  }
  apWStackX_10[0] = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  bVar2 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetMimicAsFruitAbility
                    (__this,other,apWStackX_10);
  if (bVar2) {
    __this_00 = this->_nearbySpineapples;
    if (__this_00 != (System_Collections_Generic_List_MimicAsFruit__o *)0x0) {
      bVar2 = System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)__this_00,
                         (Il2CppObject *)apWStackX_10[0],
                         _Method_System_Collections_Generic_List<MimicAsFruit>_Remove__);
      if (!bVar2) {
        return;
      }
      if (apWStackX_10[0] != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
        __this_01 = this->_spineappleEventBinder;
        source = (apWStackX_10[0]->fields).HideStateChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind<object>
                    (__this_01,(Helpers_Events_Event_T0__o *)source,listener,
                     _Method_Helpers_Events_EventBinder_UnBind<MimicAsFruit>__);
          pWStackX_20 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
          bVar2 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetBestMimicForThrowing
                            (__this,&pWStackX_20);
          this->super.super.super.super.WeaponCurrentlyActive = bVar2;
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6c79d0


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetMimicAsFruitAbility
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               UnityEngine_Collider2D_o *other,
               World_Characters_Enemies_Mimic_MimicAsFruit_o **mimicAsFruit,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_AI_AIDetectionController_o *__this_00;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar4;
  
  __this_00 = (World_AI_AIDetectionController_o *)
              NonAllocExtensions__GetComponentNonAlloc<object>
                        ((UnityEngine_Component_o *)other,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<AIDetectionController>__);
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar2) {
    if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    if ((__this_00->fields)._enemyArchetype - 0x3cU < 3) {
      pWVar4 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)
               World_AI_AIDetectionController__FindAbility<object>
                         (__this_00,
                          _Method_World_AI_AIDetectionController_FindAbility<MimicAsFruit>__);
      *mimicAsFruit = pWVar4;
      func_0x00018044ee10(mimicAsFruit);
      pWVar4 = *mimicAsFruit;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pWVar4 != (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_Object_TypeInfo);
        }
        if (pWVar4 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar3;
        }
        return (pWVar4->fields).super.super.super.super.super.super.m_CachedPtr != 0;
      }
      return false;
    }
  }
  *mimicAsFruit = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  func_0x00018044ee10(mimicAsFruit,0);
  return false;
}


// RVA 0x6c76c0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__ReevaluateCanUse
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  bool bVar1;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *apWStackX_8 [4];
  
  apWStackX_8[0] = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  bVar1 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetBestMimicForThrowing
                    (__this,apWStackX_8);
  this->super.super.super.super.WeaponCurrentlyActive = bVar1;
  return;
}


// RVA 0x6c7b00


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief___ctor
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_Fields *pWVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar4;
  float fVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  System_Collections_Generic_List_UnityAction_Health___o *__this_01;
  TriggerWhenReadyEvent_o *__this_02;
  System_Collections_Generic_List_MimicAsFruit__o *__this_03;
  Helpers_Events_EventBinder_o *pHVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_animationNameToPlayWhenThrowing = _Str_Attacking_Secondary;
  func_0x00018044ee10(&this->_animationNameToPlayWhenThrowing,_Str_Attacking_Secondary);
  this->_waitTimeForThrowAnimation = 0.2;
  this->_xControlPointNormalizedPos = 0.3;
  this->_heightOffsetAtApexOfSpline = 0.3;
  this->_throwDistancePerSecond = 4.0;
  this->_normalizedTimeToEnableDamageArea = 0.95;
  __this_03 = (System_Collections_Generic_List_MimicAsFruit__o *)
              func_0x00018044fd60(System_Collections_Generic_List<MimicAsFruit>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<MimicAsFruit>__ctor__);
  this->_nearbySpineapples = __this_03;
  func_0x00018044ee10(&this->_nearbySpineapples);
  pHVar7 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar7);
  this->_spineappleEventBinder = pHVar7;
  func_0x00018044ee10(&this->_spineappleEventBinder,pHVar7);
  if (cRam0000000184bde47f == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>__ctor__,0,
                  in_R8,in_R9,unaff_RDI);
    il2cpp_init_metadata(&Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_TypeInfo);
    cRam0000000184bde47f = '\x01';
  }
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_TypeInfo
                                 );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,
             _Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>__ctor__);
  this->super.OnChargeStateChange =
       (Helpers_Events_Event_CharacterChargedRangedAttack_EChargeState__o *)__this_00;
  func_0x00018044ee10(&this->super.OnChargeStateChange);
  this->super.super.MaxDistance = 5.0;
  this->super.super._additionalWaitTimeToHoldIntroAnimation = 0.3;
  this->super.super._timeBetweenProjectiles = 0.5;
  this->super.super._numberOfProjectiles.fields =
       (UnityEngine_Vector2Int_Fields)0x100000001;
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->super.super._onAttackStarted = pUVar6;
  func_0x00018044ee10(&this->super.super._onAttackStarted);
  pUVar6 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar6);
  this->super.super._onAttackFinished = pUVar6;
  func_0x00018044ee10(&this->super.super._onAttackFinished);
  pHVar7 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar7);
  this->super.super._eventBinder = pHVar7;
  func_0x00018044ee10(&this->super.super._eventBinder);
  pHVar7 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar7);
  this->super.super._projectileEventBinder = pHVar7;
  func_0x00018044ee10(&this->super.super._projectileEventBinder,pHVar7);
  this->super.super._sizeModifier = 1.0;
  __this_01 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super.super._onDamaged = __this_01;
  func_0x00018044ee10(&this->super.super._onDamaged);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super.super.super._TimeLastUsed_k__BackingField = -100.0;
  this->super.super.super.DurationToAffectMovementSpeed = 0.5;
  this->super.super.super.IsConsideredAnActualAttack = true;
  this->super.super.super.AttackCooldown = 1.0;
  this->super.super.super.AllOtherAttacksCooldown = 0.5;
  this->super.super.super._stoppingDistanceRange.fields.x = 0.0;
  this->super.super.super._stoppingDistanceRange.fields.y = 3.0;
  __this_02 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_02);
  this->super.super.super.OnAttackInitialized = __this_02;
  func_0x00018044ee10(&this->super.super.super.OnAttackInitialized,__this_02,in_R8,in_R9,
                      unaff_RDI);
  pWVar3 = &this->super;
  (pWVar3->super).super.super.WeaponCurrentlyActive = true;
  (pWVar3->super).super.super.InputAuthorized = true;
  this->super.super.super.super.TriggerMode = 1;
  this->super.super.super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.super.super.BurstLength = 3;
  this->super.super.super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.super.super.MagazineSize = 0x1e;
  this->super.super.super.super.ReloadTime = 2.0;
  this->super.super.super.super.AmmoConsumedPerShot = 1;
  this->super.super.super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar4 = &this->super.super.super;
  (pWVar4->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar4->super).WeaponAttachmentOffset.fields.y = fVar5;
  *(float *)((longlong)&this->super.super.super.super.WeaponAttachmentOffset.fields + 8)
       = fVar1;
  this->super.super.super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.super.super.RightFacingFlipValue.fields.x = 1.0;
  *(float *)((longlong)&this->super.super.super.super.RightFacingFlipValue.fields + 4) =
       1.0;
  *(float *)((longlong)&this->super.super.super.super.RightFacingFlipValue.fields + 8) =
       1.0;
  this->super.super.super.super.LeftFacingFlipValue.fields.x = -1.0;
  *(float *)((longlong)&this->super.super.super.super.LeftFacingFlipValue.fields + 4) =
       1.0;
  *(float *)((longlong)&this->super.super.super.super.LeftFacingFlipValue.fields + 8) =
       1.0;
  this->super.super.super.super.WeaponShouldFlip = true;
  this->super.super.super.super._movementMultiplierStorage = 1.0;
  this->super.super.super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super.super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6c7af0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__<>n__0
          (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (DAT_184bde47e == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37_TypeInfo
                 );
    DAT_184bde47e = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


