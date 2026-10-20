// RVA 0x6a55b0


System_String_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  undefined8 unaff_RDI;
  int iVar9;
  
  if (this->_StatCharacterOwner_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  pSVar2 = (System_String_o *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
  pSVar3 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar7 = _Str__Attack_;
  pSVar4 = _Str__Attack_;
  pSVar8 = pSVar3;
  if (((((pSVar2 == (System_String_o *)0x0) || ((pSVar2->fields)._stringLength == 0)) ||
       (pSVar4 = pSVar2, _Str__Attack_ == (System_String_o *)0x0)) ||
      (((_Str__Attack_->fields)._stringLength == 0 ||
       (pSVar8 = _Str__Attack_, pSVar3 == (System_String_o *)0x0)))) ||
     ((pSVar3->fields)._stringLength == 0)) {
    if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
      if ((pSVar8 != (System_String_o *)0x0) && ((pSVar8->fields)._stringLength != 0)) {
        return pSVar8;
      }
      return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
      return pSVar4;
    }
    iVar9 = (pSVar4->fields)._stringLength;
    pSVar7 = (System_String_o *)
             func_0x000180474550((pSVar8->fields)._stringLength + iVar9,pSVar8,0,0,unaff_RDI);
    if (pSVar7 == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar1)();
      return pSVar7;
    }
    if ((pSVar7->fields)._stringLength < (pSVar4->fields)._stringLength) {
      uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
      System_IndexOutOfRangeException___ctor(pSVar6);
      uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar6,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar1)();
      return pSVar7;
    }
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar7->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
               (pSVar4->fields)._stringLength * 2);
    if ((pSVar7->fields)._stringLength - iVar9 < (pSVar8->fields)._stringLength) {
      uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
      System_IndexOutOfRangeException___ctor(pSVar6);
      uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar6,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar1)();
      return pSVar7;
    }
    System_Buffer__Memmove
              ((uint8_t *)(&(pSVar7->fields)._firstChar + iVar9),
               (uint8_t *)&(pSVar8->fields)._firstChar,(pSVar8->fields)._stringLength * 2);
    return pSVar7;
  }
  pSVar4 = (System_String_o *)
           func_0x000180474550((pSVar2->fields)._stringLength +
                               (_Str__Attack_->fields)._stringLength +
                               (pSVar3->fields)._stringLength);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  if ((pSVar4->fields)._stringLength < (pSVar2->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  System_Buffer__Memmove
            ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar2->fields)._firstChar,
             (pSVar2->fields)._stringLength * 2);
  iVar9 = (pSVar2->fields)._stringLength;
  if ((pSVar4->fields)._stringLength - iVar9 < (pSVar7->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  System_Buffer__Memmove
            ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar9),
             (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
  iVar9 = (pSVar2->fields)._stringLength + (pSVar7->fields)._stringLength;
  if ((pSVar4->fields)._stringLength - iVar9 < (pSVar3->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  System_Buffer__Memmove
            ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar9),
             (uint8_t *)&(pSVar3->fields)._firstChar,(pSVar3->fields)._stringLength * 2);
  return pSVar4;
}


// RVA 0x6a5640


float World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_TimeLastUsed
                (TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return (float)this->m_FontWeightStack.fields.m_Count;
}


// RVA 0x6a5720


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_TimeLastUsed
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,float value,
               MethodInfo *method)

{
  this->_TimeLastUsed_k__BackingField = value;
  return;
}


// RVA 0x6a55a0


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_StatCharacterOwner
          (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,MethodInfo *method)

{
  return this->super._touchpadButton_k__BackingField;
}


// RVA 0x6a5700


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_StatCharacterOwner
               (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,
               UnityEngine_InputSystem_Controls_ButtonControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_Controls_ButtonControl_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super._touchpadButton_k__BackingField = value;
  ppUVar3 = &this->super._touchpadButton_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a54e0


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackHandler
          (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,MethodInfo *method)

{
  return this->super._optionsButton_k__BackingField;
}


// RVA 0x6a56c0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_AttackHandler
               (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,
               UnityEngine_InputSystem_Controls_ButtonControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_Controls_ButtonControl_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super._optionsButton_k__BackingField = value;
  ppUVar3 = &this->super._optionsButton_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a5500


World_Characters_IAttackableEntity_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
          (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  World_Characters_IAttackableEntity_o *pWVar7;
  ushort uVar8;
  
  pWVar4 = this->_StatCharacterOwner_k__BackingField;
  if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pWVar7 = (World_Characters_IAttackableEntity_o *)(*pcVar5)();
    return pWVar7;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar8].offset + 1);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,1);
LAB_180003653:
                                          pWVar7 = (World_Characters_IAttackableEntity_o *)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return pWVar7;
}


// RVA 0x6a5550


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_NavMeshController
          (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,MethodInfo *method)

{
  return this->super._shareButton_k__BackingField;
}


// RVA 0x6a56e0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_NavMeshController
               (UnityEngine_InputSystem_DualShock_DualShock3GamepadHID_o *__this,
               UnityEngine_InputSystem_Controls_ButtonControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_Controls_ButtonControl_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super._shareButton_k__BackingField = value;
  ppUVar3 = &this->super._shareButton_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a5560


float World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_NormalizedCooldownTime
                (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar2;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar3;
  int32_t key;
  float fVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_28 [2]
  ;
  
  pWVar1 = this->_AttackHandler_k__BackingField;
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar4 = (float)(*pcVar3)();
    return fVar4;
  }
  pWVar2 = (pWVar1->fields)._attackManager;
  key = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
  if (pWVar2 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar4 = (float)(*pcVar3)();
    return fVar4;
  }
  if (cRam0000000184bde52b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52b = '\x01';
  }
  __this_00 = (pWVar2->fields)._attackSlotTypeCooldown;
  aWStack_28[0].LastUsedTime = 0.0;
  aWStack_28[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_28[0].IsGlobalCooldown = false;
  aWStack_28[0].IsPaused = false;
  aWStack_28[0]._10_2_ = 0;
  aWStack_28[0]._frozenNormalizedTime = 0.0;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar4 = (float)(*pcVar3)();
    return fVar4;
  }
  System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
             aWStack_28,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
            );
  if (aWStack_28[0].IsPaused != false) {
    return aWStack_28[0]._frozenNormalizedTime;
  }
  if (0.0 < aWStack_28[0].TimeWhenWeCanNextUse) {
    fVar4 = UnityEngine_Time__get_time();
    if (fVar4 < aWStack_28[0].TimeWhenWeCanNextUse) {
      fVar4 = (fVar4 - aWStack_28[0].LastUsedTime) /
              (aWStack_28[0].TimeWhenWeCanNextUse - aWStack_28[0].LastUsedTime);
      if (fVar4 < 0.0) {
        return 0.0;
      }
      if (fVar4 <= 1.0) {
        return fVar4;
      }
      return 1.0;
    }
  }
  return 1.0;
}


// RVA 0x6a54a0


World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackCooldownData
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
           *__return_storage_ptr__,World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
          MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this_00;
  code *pcVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  float fVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *pWVar7;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o WStack_18;
  
  __this_00 = this->_AttackHandler_k__BackingField;
  if (__this_00 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    pWVar7 = World_Evolutions_Abilities_Attacks_AAttackHandler__get_AttackCooldownData
                       (&WStack_18,__this_00);
    fVar2 = (pWVar7->fields).TimeWhenWeCanNextUse;
    bVar3 = (pWVar7->fields).IsGlobalCooldown;
    bVar4 = (pWVar7->fields).IsPaused;
    uVar5 = *(undefined2 *)&(pWVar7->fields).field_0xa;
    fVar6 = (pWVar7->fields)._frozenNormalizedTime;
    (__return_storage_ptr__->fields).LastUsedTime = (pWVar7->fields).LastUsedTime;
    (__return_storage_ptr__->fields).TimeWhenWeCanNextUse = fVar2;
    (__return_storage_ptr__->fields).IsGlobalCooldown = bVar3;
    (__return_storage_ptr__->fields).IsPaused = bVar4;
    *(undefined2 *)&(__return_storage_ptr__->fields).field_0xa = uVar5;
    (__return_storage_ptr__->fields)._frozenNormalizedTime = fVar6;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar7 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
           (*pcVar1)();
  return pWVar7;
}


// RVA 0x6a54f0


World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackUtilityEvaluator
          (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  return this->_attackUtilityEvaluator;
}


// RVA 0x6a5480


UnityEngine_Vector3_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AimDirectionAtStartOfAttack
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_AimDirectionAtStartOfAttack_k__BackingField.fields.z;
  fVar2 = this->_AimDirectionAtStartOfAttack_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x =
       this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x6a56a0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_AimDirectionAtStartOfAttack
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
               UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x = (value->fields).x;
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.y = fVar2;
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x6a4f10


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *pWVar1;
  
  if (this->_hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->_hasLaunchedAttack = false;
                                            (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(pWVar1->vtable)._41_TurnWeaponOff.method);
    return;
  }
  return;
}


// RVA 0x6a5220


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__Start
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Action__o *__this_00;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  System_Collections_Generic_List_Action__o *pSVar4;
  Il2CppObject *pIVar5;
  int index;
  
  MoreMountains_TopDownEngine_Weapon__Start
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  (*(__this->klass->vtable)._80_ContinueStart.methodPtr)(__this);
  pTVar2 = this->OnAttackInitialized;
  if (pTVar2 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar2->fields).super._IsReady_k__BackingField != false) {
    return;
  }
  pSVar4 = (pTVar2->fields)._callbacks;
  index = 0;
  (pTVar2->fields).super._IsReady_k__BackingField = true;
  if (pSVar4 != (System_Collections_Generic_List_Action__o *)0x0) {
    while (__this_00 = (pTVar2->fields)._callbacks, index < (pSVar4->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_Action__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<Action>_get_Item__),
         pIVar5 == (Il2CppObject *)0x0)) goto DAT_1805cd1dc;
      (*(code *)pIVar5[1].monitor)(pIVar5[4].klass,pIVar5[2].monitor);
      pSVar4 = (pTVar2->fields)._callbacks;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_Action__o *)0x0) goto DAT_1805cd1dc;
    }
    if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
      length = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (length < 1) {
        return;
      }
      System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
      return;
    }
  }
DAT_1805cd1dc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a4eb0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_IStatCharacter_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_StatCharacterOwner_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
  ppWVar3 = &this->_StatCharacterOwner_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a4f90


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar2;
  float fVar3;
  
  fVar3 = UnityEngine_Time__get_time();
  pWVar1 = this->_AttackHandler_k__BackingField;
  this->super._lastTurnWeaponOnAt = fVar3;
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._attackManager,
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    World_Evolutions_Abilities_Attacks_CharacterAttackManager__RefreshAttackCooldownTime
              (__this_00,__this,false,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a4cf0


bool World_Evolutions_Abilities_Attacks_EICCharacterAttack__IsWeaponAllowedToStart
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->super.InputAuthorized == false) {
    fVar1 = UnityEngine_Time__get_time();
    return this->AttackCooldown <= fVar1 - this->super._lastTurnWeaponOnAt;
  }
  return true;
}


// RVA 0x6a5310


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__TurnWeaponOn
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *pWVar3;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar5;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar6;
  MoreMountains_TopDownEngine_TopDownController_o *x;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  undefined8 *puVar10;
  UnityEngine_Vector2_o UVar11;
  MethodInfo *method_00;
  float fVar12;
  float in_XMM1_Da;
  undefined1 auStack_18 [16];
  
  cVar8 = (*(__this->klass->vtable)._82_IsWeaponAllowedToStart.methodPtr)
                    (__this,(__this->klass->vtable)._82_IsWeaponAllowedToStart.method);
  if (cVar8 == '\0') {
    return;
  }
  pMVar2 = this->super._weaponAim;
  if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  puVar10 = (undefined8 *)
            (*(pMVar2->klass->vtable)._8_get_CurrentAim.methodPtr)
                      (auStack_18,pMVar2,(pMVar2->klass->vtable)._8_get_CurrentAim.method);
  fVar12 = *(float *)(puVar10 + 1);
  uVar1 = *puVar10;
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x = (float)(int)uVar1;
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.y =
       (float)(int)((ulonglong)uVar1 >> 0x20);
  this->_AimDirectionAtStartOfAttack_k__BackingField.fields.z = fVar12;
  if (this->super.InputAuthorized == false) {
    fVar12 = UnityEngine_Time__get_time();
    in_XMM1_Da = this->super.TimeBetweenUses;
    if (fVar12 - this->super._lastTurnWeaponOnAt < in_XMM1_Da) {
      return;
    }
  }
  fVar12 = UnityEngine_Time__get_time();
  pWVar3 = __this->klass;
  this->super._lastTurnWeaponOnAt = fVar12;
  (*(pWVar3->vtable)._51_TriggerWeaponStartFeedback.methodPtr)
            (__this,(pWVar3->vtable)._51_TriggerWeaponStartFeedback.method);
  pMVar4 = this->super.WeaponState;
  if (pMVar4 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto DAT_1820d5239;
  (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)();
  pMVar5 = this->super._characterMovement;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if ((bVar9) && (this->super.ModifyMovementWhileAttacking != false)) {
    pMVar5 = this->super._characterMovement;
    if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
    fVar12 = MoreMountains_TopDownEngine_CharacterMovement__get_MovementSpeedMultiplier
                       (pMVar5);
    pMVar5 = this->super._characterMovement;
    this->super._movementMultiplierStorage = fVar12;
    if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
    (pMVar5->fields)._movementSpeedMultiplier = this->super.MovementMultiplier;
    this->super._movementSpeedMultiplierSet = true;
  }
  pMVar6 = this->super._comboWeapon;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pMVar6 = this->super._comboWeapon;
    if (pMVar6 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) goto DAT_1820d5239;
    (*(pMVar6->klass->vtable)._8_WeaponStarted.methodPtr)();
  }
  if (this->super.PreventAllMovementWhileInUse != false) {
    pMVar5 = this->super._characterMovement;
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar9) {
      x = this->super._controller;
      method_00 = (MethodInfo *)0x0;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        pMVar5 = this->super._characterMovement;
        UVar11 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                           ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
        (*(pMVar5->klass->vtable)._46_SetMovement.methodPtr)
                  (pMVar5,UVar11.fields,(pMVar5->klass->vtable)._46_SetMovement.method);
        pMVar5 = this->super._characterMovement;
        if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
        (*(pMVar5->klass->vtable)._42_set_MovementForbidden.methodPtr)();
      }
    }
  }
  if (this->super.PreventAllAimWhileInUse != false) {
    pMVar2 = this->super._weaponAim;
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar9) {
      pMVar2 = this->super._weaponAim;
      if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
DAT_1820d5239:
        /*NullRef*/ THROW();
        return;
      }
      (pMVar2->fields).AimControlActive = false;
    }
  }
  (*(__this->klass->vtable)._42_OnAttackStarted.methodPtr)
            (__this,(__this->klass->vtable)._42_OnAttackStarted.method);
  return;
}


// RVA 0x6a4f40


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined1 auStack_18 [16];
  
  pMVar3 = this->super._weaponAim;
  if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    puVar5 = (undefined8 *)
             (*(pMVar3->klass->vtable)._8_get_CurrentAim.methodPtr)
                       (auStack_18,pMVar3,(pMVar3->klass->vtable)._8_get_CurrentAim.method);
    uVar1 = *puVar5;
    fVar2 = *(float *)(puVar5 + 1);
    this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x = (float)(int)uVar1;
    this->_AimDirectionAtStartOfAttack_k__BackingField.fields.y =
         (float)(int)((ulonglong)uVar1 >> 0x20);
    this->_AimDirectionAtStartOfAttack_k__BackingField.fields.z = fVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a5160


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->super._ownerAnimator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super._ownerAnimator;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->static_fields->
               ATTACK_READY_ANIM_HASH,true);
  }
  return;
}


// RVA 0x6a4660


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackReady
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->super._ownerAnimator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super._ownerAnimator;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->static_fields->
               ATTACK_READY_ANIM_HASH,false);
  }
  return;
}


// RVA 0x6a4d30


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__MarkAttackFinished
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->super.WeaponState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,4,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a4880


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsTarget
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_Object_o *exists;
  UnityEngine_Object_c *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (cRam0000000184bde474 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde474 = '\x01';
  }
  if (this->_StatCharacterOwner_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
code_r0x0001806a4989:
    /*NullRef*/ THROW();
    return;
  }
  cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
  if (cVar3 == '\0') {
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001806a4989;
    exists = (UnityEngine_Object_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                       );
    bVar4 = UnityEngine_Object__op_Implicit(exists);
    if (bVar4) {
      fVar1 = this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x;
      if (0.0 < fVar1) {
        if (exists == (UnityEngine_Object_o *)0x0) goto code_r0x0001806a4989;
        pUVar5 = exists->klass;
        uVar6 = 1;
        uVar7._0_2_ = pUVar5[2]._2.field_count;
        uVar7._2_2_ = pUVar5[2]._2.event_count;
        uVar7._4_2_ = pUVar5[2]._2.nested_type_count;
        uVar7._6_2_ = pUVar5[2]._2.vtable_count;
      }
      else {
        if (0.0 <= fVar1) {
          return;
        }
        if (exists == (UnityEngine_Object_o *)0x0) goto code_r0x0001806a4989;
        pUVar5 = exists->klass;
        uVar6 = 0;
        uVar7._0_2_ = pUVar5[2]._2.field_count;
        uVar7._2_2_ = pUVar5[2]._2.event_count;
        uVar7._4_2_ = pUVar5[2]._2.nested_type_count;
        uVar7._6_2_ = pUVar5[2]._2.vtable_count;
      }
      (**(code **)&pUVar5[2]._2.token)(exists,uVar6,uVar7);
    }
  }
  return;
}


// RVA 0x6a4720


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsPosition
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
               UnityEngine_Vector2_o position,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_Object_o *exists;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Object_c *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184bde475 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde475 = '\x01';
  }
  if (this->_StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar2 != '\0') {
      return;
    }
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      exists = (UnityEngine_Object_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (__this_00,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                         );
      bVar3 = UnityEngine_Object__op_Implicit(exists);
      if (!bVar3) {
        return;
      }
      __this_01 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((__this_01 != (UnityEngine_Component_o *)0x0) &&
         (__this_02 = UnityEngine_Component__get_transform(__this_01),
         __this_02 != (UnityEngine_Transform_o *)0x0)) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
        fVar8 = position.fields.x - (pUVar4->fields).x;
        if (0.2 <= fVar8) {
          if (exists != (UnityEngine_Object_o *)0x0) {
            pUVar5 = exists->klass;
            uVar6 = 1;
            uVar7._0_2_ = pUVar5[2]._2.field_count;
            uVar7._2_2_ = pUVar5[2]._2.event_count;
            uVar7._4_2_ = pUVar5[2]._2.nested_type_count;
            uVar7._6_2_ = pUVar5[2]._2.vtable_count;
            goto code_r0x0001806a4845;
          }
        }
        else {
          if (-0.2 < fVar8) {
            return;
          }
          if (exists != (UnityEngine_Object_o *)0x0) {
            pUVar5 = exists->klass;
            uVar6 = 0;
            uVar7._0_2_ = pUVar5[2]._2.field_count;
            uVar7._2_2_ = pUVar5[2]._2.event_count;
            uVar7._4_2_ = pUVar5[2]._2.nested_type_count;
            uVar7._6_2_ = pUVar5[2]._2.vtable_count;
code_r0x0001806a4845:
            (**(code **)&pUVar5[2]._2.token)(exists,uVar6,uVar7);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a4c10


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_EICCharacterAttack__GetStoppingDistanceRange
          (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
          World_Characters_IAttackableEntity_o *otherEntity,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  longlong lVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (otherEntity == (World_Characters_IAttackableEntity_o *)0x0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,otherEntity);
  }
  if (this->_StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    lVar4 = FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
    if (lVar4 != 0) {
      fVar6 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,lVar4);
      fVar1 = this->_stoppingDistanceRange.fields.x;
      fVar7 = 0.1;
      if (0.1 <= fVar1) {
        fVar7 = fVar1;
      }
      UVar3.y = fVar6 + fVar8 + this->_stoppingDistanceRange.fields.y;
      UVar3.x = fVar7 + fVar6 + fVar8;
      return (UnityEngine_Vector2_o)UVar3;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}


// RVA 0x6a4990


float World_Evolutions_Abilities_Attacks_EICCharacterAttack__GetIdealStoppingDistance
                (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
                World_Characters_IAttackableEntity_o *otherEntity,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  float fVar7;
  float fVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (otherEntity == (World_Characters_IAttackableEntity_o *)0x0) {
    return 0.0;
  }
  fVar7 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,otherEntity);
  if (this->_StatCharacterOwner_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) goto DAT_1806a4c00;
  lVar5 = FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
  if (lVar5 == 0) goto DAT_1806a4c00;
  fVar8 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,lVar5);
  fVar1 = this->_stoppingDistanceRange.fields.x;
  fVar10 = 0.1;
  if (0.1 <= fVar1) {
    fVar10 = fVar1;
  }
  fVar10 = fVar10 + fVar8 + fVar7;
  fVar1 = this->_stoppingDistanceRange.fields.y;
  cVar4 = FUN_180003600(3,World_Characters_IAttackableEntity_TypeInfo,otherEntity);
  if (cVar4 == '\0') {
    lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,otherEntity);
    if (lVar5 == 0) goto DAT_1806a4c00;
    plVar6 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if (plVar6 != (longlong *)0x0) {
      bVar2 = (World_Stats_EnemyStats_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
         (*(World_Stats_EnemyStats_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar2 * 8)
          == World_Stats_EnemyStats_TypeInfo)) {
        __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x21];
        goto code_r0x0001806a4b5f;
      }
    }
    fVar9 = 0.0;
  }
  else {
    lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,otherEntity);
    if (lVar5 == 0) goto DAT_1806a4c00;
    lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if (lVar5 == 0) goto DAT_1806a4c00;
    __this_00 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x10);
code_r0x0001806a4b5f:
    if (__this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1806a4c00;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar9 = extraout_XMM0_Da;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    fVar9 = World_Characters_Enemies_EnemyDirector__EvaluateStoppingDistanceRangePointForEnemySpeed
                      ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8),
                       fVar9);
    return fVar9 * ((fVar8 + fVar7 + fVar1) - fVar10) + fVar10;
  }
DAT_1806a4c00:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar7 = (float)(*pcVar3)();
  return fVar7;
}


// RVA 0x6a5590


int32_t World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_PlayerAttackAbilityId
                  (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
                  MethodInfo *method)

{
  return this->_PlayerAttackAbilityId_k__BackingField;
}


// RVA 0x6a5150


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_PlayerAttackAbilityId
               (UnityEngine_UIElements_BaseField_TValueType__o *__this,uint32_t value,
               MethodInfo_6A5150 *method)

{
  *(uint32_t *)&this->m_Value = value;
  return;
}


// RVA 0x6a45e0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackCoroutine
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  
  if (this->_attackCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_attackCoroutine);
    this->_attackCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_attackCoroutine,0);
  }
  this->_hasLaunchedAttack = false;
  if ((this->StopNavMavMeshAgentMode & 4) == 0) {
    return;
  }
  pWVar2 = this->_NavMeshController_k__BackingField;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar2->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar5) {
      return;
    }
    pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
    if (pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar3->fields)._count != 0) {
        return;
      }
      pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar3->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar2,(ulonglong)(iVar1 == 0),
                   (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a52c0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__TrySetCanMove
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,bool canMove,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *pSVar3;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  
  if ((this->StopNavMavMeshAgentMode & 4) == 0) {
    return;
  }
  pWVar2 = this->_NavMeshController_k__BackingField;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (canMove) {
    if (DAT_184bde7ce == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__,__this,0)
      ;
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
      DAT_184bde7ce = '\x01';
    }
    if (__this == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      return;
    }
    pSVar3 = (System_Collections_Generic_HashSet_object__o *)
             (pWVar2->fields).super._currentMovementDisablers;
    if (pSVar3 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar6 = System_Collections_Generic_HashSet<object>__Remove
                        (pSVar3,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
      if (!bVar6) {
        return;
      }
      pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar4 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        if ((pSVar4->fields)._count != 0) {
          return;
        }
        pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
        if (pSVar4 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
          iVar1 = (pSVar4->fields)._count;
          if (iVar1 != 0) {
            (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                      (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
          }
          (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                    (pWVar2,(ulonglong)(iVar1 == 0),
                     (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  if (__this != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    pSVar3 = (System_Collections_Generic_HashSet_object__o *)
             (pWVar2->fields).super._currentMovementDisablers;
    if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0) {
LAB_1806e7c27:
      /*NullRef*/ THROW();
      return;
    }
    bVar6 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (pSVar3,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Add__);
    if (bVar6) {
      pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar4 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
      goto LAB_1806e7c27;
      if ((pSVar4->fields)._count == 1) {
        pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
        if (pSVar4 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
        goto LAB_1806e7c27;
        iVar1 = (pSVar4->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar2,(ulonglong)(iVar1 == 0),
                   (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
      }
    }
  }
  return;
}


// RVA 0x6a43f0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__CaseWeaponIdle
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  this->_hasLaunchedAttack = false;
                                          (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
            (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
  return;
}


// RVA 0x6a4400


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__CaseWeaponUse
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_Object_o *exists;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  ulonglong uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  
  if (this->_hasLaunchedAttack != false) {
    fVar10 = this->_delayAfterUsesBeforeClearingMovementSpeed;
    if (0.0 < fVar10) {
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar10 = fVar10 - fVar9;
      this->_delayAfterUsesBeforeClearingMovementSpeed = fVar10;
      if (fVar10 <= 0.0) {
        (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
                  (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
      }
    }
    return;
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackCoroutine
            (__this);
  (*(__this->klass->vtable)._38_WeaponUse.methodPtr)
            (__this,(__this->klass->vtable)._38_WeaponUse.method);
  bVar8 = cRam0000000184bde474 == '\0';
  this->_delayAfterUsesBeforeClearingMovementSpeed =
       this->DurationToAffectMovementSpeed;
  this->_hasLaunchedAttack = true;
  if (bVar8) {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde474 = '\x01';
  }
  if (this->_StatCharacterOwner_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
DAT_1806a45d9:
    /*NullRef*/ THROW();
    return;
  }
  cVar5 = FUN_180003600(0);
  if (cVar5 == '\0') {
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto DAT_1806a45d9;
    exists = (UnityEngine_Object_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                       );
    bVar8 = UnityEngine_Object__op_Implicit(exists);
    if ((bVar8) &&
       ((fVar10 = this->_AimDirectionAtStartOfAttack_k__BackingField.fields.x,
        0.0 < fVar10 || (fVar10 < 0.0)))) {
      if (exists == (UnityEngine_Object_o *)0x0) goto DAT_1806a45d9;
      (**(code **)&exists->klass[2]._2.token)(exists);
    }
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackReady(__this);
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._83_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._83_unknown.method);
  pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_attackCoroutine;
  this->_attackCoroutine = pUVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x6a43b0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__CaseWeaponDelayBetweenUses
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *pWVar1;
  UnityEngine_Object_Fields UVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  float fVar8;
  float fVar9;
  
  if (this->_hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->_hasLaunchedAttack = false;
    (*(pWVar1->vtable)._44_ResetMovementMultiplier.methodPtr)
              (__this,(pWVar1->vtable)._44_ResetMovementMultiplier.method);
  }
  if ((this->super._triggerReleased != false) &&
     (this->super.TimeBetweenUsesReleaseInterruption != false)) {
                                            (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
    return;
  }
  fVar9 = this->super._delayBetweenUsesCounter;
  fVar8 = UnityEngine_Time__get_deltaTime();
  fVar9 = fVar9 - fVar8;
  this->super._delayBetweenUsesCounter = fVar9;
  if (0.0 < fVar9) {
    return;
  }
  if ((this->super.TriggerMode == 1) &&
     (this->super._triggerReleased == false)) {
    lVar5 = (*(__this->klass->vtable)._36_ShootRequestCo.methodPtr)
                      (__this,(__this->klass->vtable)._36_ShootRequestCo.method);
    if (lVar5 == 0) {
      uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
      __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
      pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
      System_NullReferenceException___ctor(__this_00,pSVar7);
      uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_00,uVar6);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (__this != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      UVar2.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar2.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)__this,_Str_obj);
      }
      if (_DAT_184bf3238 == (code *)0x0) {
        _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
      }
      cVar4 = (*_DAT_184bf3238)(UVar2.m_CachedPtr);
      if (cVar4 != '\0') {
        if (DAT_184bf31d7 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          DAT_184bf31d7 = '\x01';
        }
        UVar2.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
        if (UVar2.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3248 == (code *)0x0) {
          _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
        }
                                                (*_DAT_184bf3248)(UVar2.m_CachedPtr,lVar5);
        return;
      }
      uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
      pSVar7 = (System_String_o *)
               func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
      System_ArgumentException___ctor(__this_01,pSVar7);
      uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_01,uVar6);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
                                          (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
            (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
  return;
}


// RVA 0x6a4ff0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_Weapon__SetOwner
            ((MoreMountains_TopDownEngine_Weapon_o *)__this,newOwner,handleWeapon)
  ;
  pWVar4 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(newOwner,World_Characters_IStatCharacter_TypeInfo);
  ppWVar1 = &this->_StatCharacterOwner_k__BackingField;
  this->_StatCharacterOwner_k__BackingField = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x6a5290


bool World_Evolutions_Abilities_Attacks_EICCharacterAttack__TryGetUtilityValue
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,float *score,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_EnemyAttackManager_o *x;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *y;
  World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *pWVar3;
  World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_o *pWVar4;
  World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  float fVar13;
  float afStackX_8 [2];
  
  pWVar5 = this->_attackUtilityEvaluator;
  if (pWVar5 == (World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  fVar13 = 0.0;
  x = (pWVar5->fields)._AttackManager_k__BackingField;
  afStackX_8[0] = 0.0;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar7) &&
     ((pWVar5->fields)._evaluatorConditions !=
      (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *)0x0)) {
    if (x != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      pWVar2 = (x->fields).super._CurrentActiveAttack_k__BackingField;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pWVar2 = (x->fields).super._CurrentActiveAttack_k__BackingField;
        y = (pWVar5->fields)._associatedAttack;
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)y);
        if (bVar7) goto code_r0x00018060ed7a;
      }
      if (((x->fields)._EnemyCharacter_k__BackingField !=
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
         (lVar10 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar10 != 0))
      {
        if (*(longlong *)(lVar10 + 0x200) == 0) goto code_r0x00018060ed7a;
        pWVar3 = (pWVar5->fields)._evaluatorConditions;
        if (pWVar3 != (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array *)
                      0x0) {
          iVar1 = (int)pWVar3->max_length;
          uVar12 = 0;
          if (0 < iVar1) {
            do {
              pWVar3 = (pWVar5->fields)._evaluatorConditions;
              if (pWVar3 == (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_array
                             *)0x0) goto code_r0x00018060ed9b;
              if ((uint)pWVar3->max_length <= (uint)uVar12) {
                /*IndexOutOfRange*/ THROW();
                return (bool)uVar8;
              }
              pWVar4 = pWVar3->m_Items[uVar12];
              if (pWVar4 == (World_CustomTDEAbilities_AttackEvaluator_AUtilityEvaluatorCondition_o *
                            )0x0) goto code_r0x00018060ed9b;
              if ((pWVar4->fields)._evaluatorEnabled != false) {
                iVar9 = (*(code *)pWVar4->klass[1]._1.image)
                                  (pWVar4,x,(pWVar5->fields)._associatedAttack,afStackX_8,
                                   pWVar4->klass[1]._1.gc_desc);
                if (iVar9 == 1) goto code_r0x00018060ed7a;
                fVar13 = fVar13 + afStackX_8[0];
              }
              uVar11 = (uint)uVar12 + 1;
              uVar12 = (ulonglong)uVar11;
            } while ((int)uVar11 < iVar1);
          }
          *score = fVar13;
          return true;
        }
      }
    }
code_r0x00018060ed9b:
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
code_r0x00018060ed7a:
  *score = -3.4028235e+38;
  return false;
}


// RVA 0x6a4e00


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnAttackStarted
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((this->StopNavMavMeshAgentMode & 4) != 0) {
    __this_00 = this->_NavMeshController_k__BackingField;
    if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806a4ea4;
    World_Characters_AMovementController__DisableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
  }
  pWVar1 = this->_AttackHandler_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pWVar1 = this->_AttackHandler_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._51_MarkAttackStarted.methodPtr)
              (pWVar1,(pWVar1->klass->vtable)._51_MarkAttackStarted.method);
    return;
  }
code_r0x0001806a4ea4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a4d60


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnAttackEnded
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  float fVar7;
  
  fVar7 = UnityEngine_Time__get_time();
  pWVar3 = this->_AttackHandler_k__BackingField;
  this->_TimeLastUsed_k__BackingField = fVar7;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pWVar3 = this->_AttackHandler_k__BackingField;
    if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar3->klass->vtable)._55_MarkAttackEnded.methodPtr)
              (pWVar3,(pWVar3->klass->vtable)._55_MarkAttackEnded.method);
  }
  if (this->_attackCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_attackCoroutine);
    this->_attackCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_attackCoroutine,0);
  }
  this->_hasLaunchedAttack = false;
  if ((this->StopNavMavMeshAgentMode & 4) == 0) {
    return;
  }
  pWVar2 = this->_NavMeshController_k__BackingField;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bde7ce == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__,__this,0,
                  in_R9,unaff_RDI);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
    DAT_184bde7ce = '\x01';
  }
  if (__this == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar2->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar6 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar6) {
      return;
    }
    pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
    if (pSVar4 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar4->fields)._count != 0) {
        return;
      }
      pSVar4 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar4 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar4->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar2,(ulonglong)(iVar1 == 0),
                   (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a5270


void World_Evolutions_Abilities_Attacks_EICCharacterAttack__TriedUsingWhenNotAuthorized
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar1;
  
  pWVar1 = this->OnTriedUsingUnauthorizedAbility;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                 *)0x0) {
                                            (*(code *)(pWVar1->fields).super.super.invoke_impl)
              ((pWVar1->fields).super.super.method_code,(pWVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x6a5650


UnityEngine_Transform_o *
World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_Transform
          (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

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


// RVA 0x6a53d0


void World_Evolutions_Abilities_Attacks_EICCharacterAttack___ctor
               (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  TriggerWhenReadyEvent_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_TimeLastUsed_k__BackingField = -100.0;
  this->DurationToAffectMovementSpeed = 0.5;
  this->IsConsideredAnActualAttack = true;
  this->AttackCooldown = 1.0;
  this->AllOtherAttacksCooldown = 0.5;
  this->_stoppingDistanceRange.fields.x = 0.0;
  this->_stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->OnAttackInitialized,__this_00);
  this->super.WeaponCurrentlyActive = true;
  this->super.InputAuthorized = true;
  this->super.TriggerMode = 1;
  this->super.DelayBeforeUseReleaseInterruption = true;
  this->super.TimeBetweenUsesReleaseInterruption = true;
  this->super.BurstLength = 3;
  this->super.BurstTimeBetweenShots = 0.1;
  this->super.MagazineSize = 0x1e;
  this->super.ReloadTime = 2.0;
  this->super.AmmoConsumedPerShot = 1;
  this->super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.WeaponAttachmentOffset.fields.y = fVar3;
  this->super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.FlipWeaponOnCharacterFlip = true;
  this->super.RightFacingFlipValue.fields.x = 1.0;
  this->super.RightFacingFlipValue.fields.y = 1.0;
  this->super.RightFacingFlipValue.fields.z = 1.0;
  this->super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.WeaponShouldFlip = true;
  this->super._movementMultiplierStorage = 1.0;
  this->super._lastShootRequestAt = -3.4028235e+38;
  this->super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6a5380


void World_Evolutions_Abilities_Attacks_EICCharacterAttack___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Attacking_Ready);
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->static_fields->
  ATTACK_READY_ANIM_HASH = iVar1;
  return;
}


