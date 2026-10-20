// RVA 0x616270


System_String_o *
World_Damage_DamageStatusController__get_StatusProviderName
          (World_Damage_DamageStatusController_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  
  if (this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  pSVar3 = (System_String_o *)FUN_180003600(3,IMonoBehaviour_TypeInfo);
  pSVar7 = _Str__DamageStatusController;
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) {
    if ((_Str__DamageStatusController != (System_String_o *)0x0) &&
       ((_Str__DamageStatusController->fields)._stringLength != 0)) {
      return _Str__DamageStatusController;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__DamageStatusController == (System_String_o *)0x0) ||
     ((_Str__DamageStatusController->fields)._stringLength == 0)) {
    return pSVar3;
  }
  iVar1 = (pSVar3->fields)._stringLength;
  pSVar4 = (System_String_o *)
           func_0x000180474550((_Str__DamageStatusController->fields)._stringLength + iVar1,
                               _Str__DamageStatusController,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
               (pSVar3->fields)._stringLength * 2);
    if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x6160a0


void World_Damage_DamageStatusController__Awake
               (World_Damage_DamageStatusController_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_statCharacter;
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar4;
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


// RVA 0x6160f0


void World_Damage_DamageStatusController__OnDisable
               (World_Damage_DamageStatusController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  World_Statuses_StatusController_o *__this_00;
  
  if (this->_hasAddedPoisonStatus != false) {
    if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar2) goto code_r0x0001806161ae;
      if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
        __this_00 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
        if (__this_00 != (World_Statuses_StatusController_o *)0x0) {
          World_Statuses_StatusController__RemoveStatus
                    (__this_00,0x10,(World_Statuses_IStatusChanger_o *)__this);
          goto code_r0x0001806161ae;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001806161ae:
  this->_hasAddedPoisonStatus = false;
  return;
}


// RVA 0x6161c0


void World_Damage_DamageStatusController__Update
               (World_Damage_DamageStatusController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Damage_DamageTypes_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  GlobalGameDataHolder_o *pGVar4;
  World_Statuses_StatusController_o *__this_01;
  
  if (this->_hasAddedPoisonStatus != false) {
    __this_00 = this->_health;
    pGVar4 = GlobalGameDataHolder__get_Instance();
    if (((pGVar4 == (GlobalGameDataHolder_o *)0x0) ||
        (pWVar1 = (pGVar4->fields)._damageTypes, pWVar1 == (World_Damage_DamageTypes_o *)0x0)) ||
       (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
DAT_180616265:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = MoreMountains_TopDownEngine_Health__HasDamageOverTimeOfType
                      (__this_00,(pWVar1->fields)._poisonDamageType);
    if (!bVar3) {
      if ((this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) ||
         (__this_01 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_01 == (World_Statuses_StatusController_o *)0x0)) goto DAT_180616265;
      World_Statuses_StatusController__RemoveStatus
                (__this_01,0x10,(World_Statuses_IStatusChanger_o *)__this);
      this->_hasAddedPoisonStatus = false;
    }
  }
  return;
}


// RVA 0x615d30


void World_Damage_DamageStatusController__ApplyPoisonDamage_TdeSupport
               (World_Damage_DamageStatusController_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,UnityEngine_Vector3_o *damageDirection,
               int32_t amountOfRepeats,float durationBetweenRepeats,bool interruptible,
               int32_t contextualTip,MethodInfo *method)

{
  UnityEngine_Vector3_Fields aUStack_18 [2];
  
  aUStack_18[0].z = (damageDirection->fields).z;
  aUStack_18[0].x = (damageDirection->fields).x;
  aUStack_18[0].y = (damageDirection->fields).y;
  World_Damage_DamageStatusController__ApplyPoisonDamage
            (__this,damage,instigator,(UnityEngine_Vector3_o *)aUStack_18,amountOfRepeats,
             durationBetweenRepeats,interruptible,contextualTip);
  return;
}


// RVA 0x615d90


void World_Damage_DamageStatusController__ApplyPoisonDamage
               (World_Damage_DamageStatusController_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,UnityEngine_Vector3_o *damageDirection,
               int32_t amountOfRepeats,float durationBetweenRepeats,bool interruptible,
               int32_t contextualTip,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  World_Damage_DamageTypes_o *pWVar2;
  code *pcVar3;
  int extraout_EAX;
  longlong lVar4;
  Il2CppObject *pIVar5;
  GlobalGameDataHolder_o *pGVar6;
  World_Statuses_StatusController_o *__this_00;
  float extraout_XMM0_Da;
  float fVar7;
  float extraout_XMM0_Da_00;
  undefined8 uStack_48;
  float fStack_40;
  
  if (((this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) ||
      (lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar4 == 0)) ||
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 200) ==
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061608c;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 200),
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if (0.0 < extraout_XMM0_Da) {
    if (extraout_XMM0_Da < 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = extraout_XMM0_Da;
      if (1.0 < extraout_XMM0_Da) {
        fVar7 = 1.0;
      }
    }
    damage = damage - fVar7 * damage;
  }
  if (damage <= 0.0) {
    return;
  }
  pIVar5 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                     (instigator,true,
                      _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IStatCharacter>__);
  if (pIVar5 != (Il2CppObject *)0x0) {
    lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pIVar5);
    if ((lVar4 == 0) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xf0) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061608c;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xf0),
               _Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    damage = (float)FUN_1800052a0(0xc,World_Characters_IStatCharacter_TypeInfo,pIVar5,damage);
    lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pIVar5);
    if ((lVar4 == 0) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xf8) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061608c;
    amountOfRepeats = amountOfRepeats + extraout_EAX;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0xf8),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    durationBetweenRepeats = durationBetweenRepeats * extraout_XMM0_Da_00;
  }
  pMVar1 = this->_health;
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if (((pGVar6 != (GlobalGameDataHolder_o *)0x0) &&
      (pWVar2 = (pGVar6->fields)._damageTypes, pWVar2 != (World_Damage_DamageTypes_o *)0x0)) &&
     (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    fStack_40 = (damageDirection->fields).z;
    uStack_48._0_4_ = (damageDirection->fields).x;
    uStack_48._4_4_ = (damageDirection->fields).y;
    (*(pMVar1->klass->vtable)._25_DamageOverTime.methodPtr)
              (pMVar1,damage,instigator,0x3dcccccd,0,&uStack_48,0,amountOfRepeats,
               durationBetweenRepeats,interruptible,(pWVar2->fields)._poisonDamageType,contextualTip
               ,(pMVar1->klass->vtable)._25_DamageOverTime.method);
    if ((this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
       (__this_00 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_00 != (World_Statuses_StatusController_o *)0x0)) {
      World_Statuses_StatusController__AddStatus
                (__this_00,0x10,(World_Statuses_IStatusChanger_o *)__this);
      this->_hasAddedPoisonStatus = true;
      return;
    }
  }
code_r0x00018061608c:
  /*NullRef*/ THROW();
  return;
}


