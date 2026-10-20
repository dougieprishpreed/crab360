// RVA 0x6a2220


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__Initialization
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  System_Action_o *listener;
  float extraout_XMM0_Da;
  
  if (cRam0000000184bde481 == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_CharacterRangedAttack_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde481 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  if (pIVar4 != (Il2CppObject *)0x0) {
    cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pIVar4);
    if (cVar3 == '\0') {
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pIVar4);
    }
    else {
      __this_00 = this->_eventBinder;
      lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pIVar4);
      if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x48) == 0)) goto code_r0x0001806a243a;
      source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar5 + 0x48) + 0x20);
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806a243a;
      Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
      pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001806a243a;
      lVar5 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                        (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    }
    if ((lVar5 == 0) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x48) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
code_r0x0001806a243a:
      /*NullRef*/ THROW();
      return;
    }
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x48),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    this->_sizeModifier = extraout_XMM0_Da;
  }
                                          (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)
            (__this,(__this->klass->vtable)._87_EndAttackSignalling.method);
  return;
}


// RVA 0x6a25a0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  this->super._StatCharacterOwner_k__BackingField =
       (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacterOwner_k__BackingField);
  this->super._AttackHandler_k__BackingField =
       (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0;
  func_0x00018044ee10(&this->super._AttackHandler_k__BackingField);
  this->super._NavMeshController_k__BackingField =
       (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0;
  func_0x00018044ee10(&this->super._NavMeshController_k__BackingField);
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


// RVA 0x6a2700


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnPlayerAttackAreaModifierStatChanged
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  longlong lVar3;
  float extraout_XMM0_Da;
  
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
      this->_sizeModifier = extraout_XMM0_Da;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a21b0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_CharacterRangedAttack__GetAimDirection
          (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  undefined8 *puVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_Vector2_o UVar5;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [24];
  
  pMVar1 = this->super.super._weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    puVar3 = (undefined8 *)
             (*(pMVar1->klass->vtable)._9_get_CurrentAimAbsolute.methodPtr)
                       (auStack_18,pMVar1,(pMVar1->klass->vtable)._9_get_CurrentAimAbsolute.method);
    uStack_28 = *puVar3;
    uStack_20 = *(undefined4 *)(puVar3 + 1);
    pUVar4 = (UnityEngine_Vector2_Fields *)FUN_18063e580(auStack_18,&uStack_28,0);
    return (UnityEngine_Vector2_o)*pUVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}


// RVA 0x6a2860


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterRangedAttack__SpawnAndWaitForProjectile
          (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
  if (cRam0000000184bde484 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24_TypeInfo
                 );
    cRam0000000184bde484 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24_TypeInfo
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


// RVA 0x6a1fc0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoFinishAttack
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  code *pcVar1;
  
  this->_attackInProgress = false;
  __this_00 = this->_attackAudioDriver;
  if (__this_00 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(__this_00);
    __this_01 = this->_onAttackFinished;
    if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_01);
    }
                                            (*(__this->klass->vtable)._84_MarkAttackFinished.methodPtr)
              (__this,(__this->klass->vtable)._84_MarkAttackFinished.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a28f0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__StartAttackWarningSignalling
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  GlobalGameDataHolder_o *pGVar4;
  UnityEngine_Color_Fields UStack_18;
  
  pUVar1 = this->_directionOfProjectileTemplate;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_directionOfProjectileTemplate;
  pGVar4 = GlobalGameDataHolder__get_Instance();
  if ((pGVar4 != (GlobalGameDataHolder_o *)0x0) && (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0))
  {
    UStack_18.r = (pGVar4->fields).warningDamageAreaColour.fields.r;
    UStack_18.g = (pGVar4->fields).warningDamageAreaColour.fields.g;
    UStack_18.b = (pGVar4->fields).warningDamageAreaColour.fields.b;
    UStack_18.a = (pGVar4->fields).warningDamageAreaColour.fields.a;
    UnityEngine_SpriteRenderer__set_color
              (pUVar1,(UnityEngine_Color_o *)&UStack_18);
    pUVar1 = this->_directionOfProjectileTemplate;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,true);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a2100


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__EndAttackSignalling
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_directionOfProjectileTemplate;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_directionOfProjectileTemplate;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806a2187;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar1,false);
  }
  pMVar2 = this->super.super._weaponAim;
  if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar2->fields).AimControlActive = true;
    return;
  }
code_r0x0001806a2187:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a1f30


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoFireProjectile
          (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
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
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  fStack_24 = direction.fields.y;
  *(float *)&__this_00[2].monitor = direction.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_24;
  return __this_00;
}


// RVA 0x6a2620


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *pWVar1;
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *x;
  bool bVar2;
  
  if (this->super._hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->super._hasLaunchedAttack = false;
    (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)();
  }
  if (this->_attackInProgress != false) {
    pWVar1 = __this->klass;
    this->_attackInProgress = false;
    (*(pWVar1->vtable)._87_EndAttackSignalling.methodPtr)(__this);
  }
  x = this->_currentProjectileInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
              ((Il2CppObject *)this->_currentProjectileInstance,
               _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AEICProjectile>__);
    this->_currentProjectileInstance =
         (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
    func_0x00018044ee10(&this->_currentProjectileInstance,0);
  }
  return;
}


// RVA 0x6a29a0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar1;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector2Int_o value;
  System_Nullable_Vector2Int__Fields aSStack_28 [2];
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._87_EndAttackSignalling.methodPtr)
            (__this,(__this->klass->vtable)._87_EndAttackSignalling.method);
  this->_attackInProgress = false;
  if (this->_lastSetRealDamageRangeOverride.fields.hasValue != false) {
    value.fields = (UnityEngine_Vector2Int_Fields)
                   System_Nullable<Vector2>__get_Value
                             (&this->_lastSetRealDamageRangeOverride,
                              _Method_System_Nullable<Vector2>_get_Value__);
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.m_X = 0;
    aSStack_28[0].value.fields.m_Y = 0;
    System_Nullable<GridCellId>___ctor
              ((System_Nullable_Vector2Int__o *)aSStack_28,value,
               _Method_System_Nullable<Vector2>__ctor__);
    pWVar1 = this->_currentProjectileInstance;
    this->_lastSetDamageRangeOverrideToUse.fields.hasValue = aSStack_28[0].hasValue;
    *(undefined3 *)&this->_lastSetDamageRangeOverrideToUse.fields.field_0x1 =
         aSStack_28[0]._1_3_;
    this->_lastSetDamageRangeOverrideToUse.fields.value.fields.x =
         (float)aSStack_28[0].value.fields.m_X;
    this->_lastSetDamageRangeOverrideToUse.fields.value.fields.y =
         (float)aSStack_28[0].value.fields.m_Y;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pWVar1 = this->_currentProjectileInstance;
      if ((pWVar1 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) ||
         (__this_00 = (pWVar1->fields)._damageModifier,
         __this_00 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                (__this_00,(UnityEngine_Vector2_o)value.fields);
    }
    return;
  }
  return;
}


// RVA 0x6a2190


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__ForceSpawnPosition
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               System_Nullable_Vector2__o *position,MethodInfo *method)

{
  float fVar1;
  undefined3 uVar2;
  float fVar3;
  
  uVar2 = *(undefined3 *)&(position->fields).field_0x1;
  fVar3 = (position->fields).value.fields.x;
  fVar1 = (position->fields).value.fields.y;
  this->_forcedSpawnPosition.fields.hasValue = (position->fields).hasValue;
  *(undefined3 *)&this->_forcedSpawnPosition.fields.field_0x1 = uVar2;
  this->_forcedSpawnPosition.fields.value.fields.x = fVar3;
  this->_forcedSpawnPosition.fields.value.fields.y = fVar1;
  return;
}


// RVA 0x6a1e90


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CleanupCurrentProjectileInstance
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *x;
  bool bVar1;
  
  x = this->_currentProjectileInstance;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
              ((Il2CppObject *)this->_currentProjectileInstance,
               _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AEICProjectile>__);
    this->_currentProjectileInstance =
         (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0;
    func_0x00018044ee10(&this->_currentProjectileInstance,0);
  }
  return;
}


// RVA 0x6a27d0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__SetDamage
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  System_Nullable_Vector2Int__Fields aSStack_28 [2];
  
  aSStack_28[0].hasValue = false;
  aSStack_28[0]._1_3_ = 0;
  aSStack_28[0].value.fields.m_X = 0;
  aSStack_28[0].value.fields.m_Y = 0;
  System_Nullable<GridCellId>___ctor
            ((System_Nullable_Vector2Int__o *)aSStack_28,
             (UnityEngine_Vector2Int_o)damageRange.fields,_Method_System_Nullable<Vector2>__ctor__);
  this->_lastSetRealDamageRangeOverride.fields.hasValue = aSStack_28[0].hasValue;
  *(undefined3 *)&this->_lastSetRealDamageRangeOverride.fields.field_0x1 =
       aSStack_28[0]._1_3_;
  this->_lastSetRealDamageRangeOverride.fields.value.fields.x =
       (float)aSStack_28[0].value.fields.m_X;
  this->_lastSetRealDamageRangeOverride.fields.value.fields.y =
       (float)aSStack_28[0].value.fields.m_Y;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoSetDamageInternal
            (__this,damageRange);
  return;
}


// RVA 0x6a2020


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoSetDamageInternal
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AEICProjectile_o *pWVar1;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Nullable_Vector2Int__Fields aSStack_28 [2];
  
  aSStack_28[0].hasValue = false;
  aSStack_28[0]._1_3_ = 0;
  aSStack_28[0].value.fields.m_X = 0;
  aSStack_28[0].value.fields.m_Y = 0;
  System_Nullable<GridCellId>___ctor
            ((System_Nullable_Vector2Int__o *)aSStack_28,
             (UnityEngine_Vector2Int_o)damageRange.fields,_Method_System_Nullable<Vector2>__ctor__);
  pWVar1 = this->_currentProjectileInstance;
  this->_lastSetDamageRangeOverrideToUse.fields.hasValue = aSStack_28[0].hasValue;
  *(undefined3 *)&this->_lastSetDamageRangeOverrideToUse.fields.field_0x1 =
       aSStack_28[0]._1_3_;
  this->_lastSetDamageRangeOverrideToUse.fields.value.fields.x =
       (float)aSStack_28[0].value.fields.m_X;
  this->_lastSetDamageRangeOverrideToUse.fields.value.fields.y =
       (float)aSStack_28[0].value.fields.m_Y;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_currentProjectileInstance;
    if ((pWVar1 == (World_Evolutions_Abilities_Attacks_AEICProjectile_o *)0x0) ||
       (__this_00 = (pWVar1->fields)._damageModifier,
       __this_00 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
              (__this_00,damageRange);
  }
  return;
}


// RVA 0x6a2440


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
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
code_r0x0001806a24e2:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Events_UnityAction_Health__array *)0x0) goto code_r0x0001806a24e2;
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


// RVA 0x6a2a30


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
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


// RVA 0x6a24f0


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack__OnDealtDamage
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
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


// RVA 0x6a2a90


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,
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
  
  this->MaxDistance = 5.0;
  this->_additionalWaitTimeToHoldIntroAnimation = 0.3;
  this->_timeBetweenProjectiles = 0.5;
  this->_numberOfProjectiles.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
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
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->_eventBinder = pHVar6;
  func_0x00018044ee10(&this->_eventBinder);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->_projectileEventBinder = pHVar6;
  func_0x00018044ee10(&this->_projectileEventBinder,pHVar6);
  this->_sizeModifier = 1.0;
  __this_00 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->_onDamaged = __this_00;
  func_0x00018044ee10(&this->_onDamaged);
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
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_01,in_R8,in_R9,unaff_RDI);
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


