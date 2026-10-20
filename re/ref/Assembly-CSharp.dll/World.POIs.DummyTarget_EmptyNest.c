// RVA 0x5f6c60


World_Characters_IStatCharacter_o *
World_POIs_DummyTarget_EmptyNest__get_CharmedBy
          (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  return (World_Characters_IStatCharacter_o *)
         World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x5f6d20


World_Characters_IStatCharacter_o *
World_POIs_DummyTarget_EmptyNest__get_RootCharmedBy
          (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  return (World_Characters_IStatCharacter_o *)
         World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x5f6c50


Unity_Collections_NativeText_ReadOnly_o *
World_POIs_DummyTarget_EmptyNest__get_StatCharacter
          (Unity_Collections_NativeText_ReadOnly_o *thing,MethodInfo_5F6C50 *method)

{
  return thing;
}


// RVA 0x5f6d00


float World_POIs_DummyTarget_EmptyNest__get_Radius
                (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_collider;
  if (obj == (UnityEngine_CircleCollider2D_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (cRam0000000184bf5a10 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                 );
    cRam0000000184bf5a10 = '\x01';
  }
  if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5a18 == (code *)0x0) {
      pcRam0000000184bf5a18 = (code *)FUN_18044fe30(&UNK_183aeadc0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf5a18)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x5f6a50


void World_POIs_DummyTarget_EmptyNest__RecalculateSoakCooldownEffect
               (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_POIs_DummyTarget_EmptyNest_RecalculateSoakCooldownEffect__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6940


float World_POIs_DummyTarget_EmptyNest__ApplyGeneralDamageModifier
                (UnityEngine_Rendering_DebugUI_Field_float__o *__this,float value,
                MethodInfo_5F6940 *method)

{
  return value;
}


// RVA 0x5f6ad0


void World_POIs_DummyTarget_EmptyNest__RegisterVisibilityCloaker
               (World_POIs_DummyTarget_EmptyNest_o *__this,
               World_Characters_IVisibilityCloaker_o *cloaker,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_RegisterVisibilityCloaker__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6c10


void World_POIs_DummyTarget_EmptyNest__UnregisterVisibilityCloaker
               (World_POIs_DummyTarget_EmptyNest_o *__this,
               World_Characters_IVisibilityCloaker_o *cloaker,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_UnregisterVisibilityCloaker__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6a90


void World_POIs_DummyTarget_EmptyNest__RegisterDamageValueAdjustment
               (World_POIs_DummyTarget_EmptyNest_o *__this,
               World_Characters_DamageValueAdjustment_o *damageValueAdjustment,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_POIs_DummyTarget_EmptyNest_RegisterDamageValueAdjustment__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6bd0


void World_POIs_DummyTarget_EmptyNest__UnregisterDamageValueAdjustment
               (World_POIs_DummyTarget_EmptyNest_o *__this,
               World_Characters_DamageValueAdjustment_o *damageValueAdjustment,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_POIs_DummyTarget_EmptyNest_UnregisterDamageValueAdjustment__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6950


float World_POIs_DummyTarget_EmptyNest__CalculateDamageValue
                (World_POIs_DummyTarget_EmptyNest_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,int32_t damageMode,
                System_Func_float__o *customDamageCallback,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  float fVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_CalculateDamageValue__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x5f6b90


void World_POIs_DummyTarget_EmptyNest__SetTemporaryModifier
               (World_POIs_DummyTarget_EmptyNest_o *__this,int32_t modifierType,int32_t stackValue,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_SetTemporaryModifier__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6b50


void World_POIs_DummyTarget_EmptyNest__SetTemporaryModifier
               (World_POIs_DummyTarget_EmptyNest_o *__this,int32_t modifierType,
               float normalizedProgress,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_SetTemporaryModifier__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6a10


void World_POIs_DummyTarget_EmptyNest__HideTemporaryModifier
               (World_POIs_DummyTarget_EmptyNest_o *__this,int32_t modifierType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_HideTemporaryModifier__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f6b10


void World_POIs_DummyTarget_EmptyNest__SetSprintMode
               (World_POIs_DummyTarget_EmptyNest_o *__this,int32_t sprintMode,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_SetSprintMode__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5f69d0


MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *
World_POIs_DummyTarget_EmptyNest__GetMovementState
          (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_GetMovementState__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pMVar3 = (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)(*pcVar1)();
  return pMVar3;
}


// RVA 0x5f6990


MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
World_POIs_DummyTarget_EmptyNest__GetConditionState
          (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_POIs_DummyTarget_EmptyNest_GetConditionState__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pMVar3 = (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)(*pcVar1)();
  return pMVar3;
}


// RVA 0x5f6dd0


UnityEngine_Transform_o *
World_POIs_DummyTarget_EmptyNest__get_Transform
          (World_POIs_DummyTarget_EmptyNest_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


