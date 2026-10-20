// RVA 0x610090


void World_CustomTDEAbilities_AutoRetaliate__Start
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  char cVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  undefined8 uVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar7;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar8;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar10;
  
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this);
  pMVar1 = this->super._character;
  pWVar5 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(pMVar1,World_Characters_IStatCharacter_TypeInfo);
  this->_owner = pWVar5;
  uVar6 = func_0x00018044ee30(pMVar1,World_Characters_IStatCharacter_TypeInfo);
  func_0x00018044ee10(&this->_owner,uVar6);
  if (this->_owner != (World_Characters_IStatCharacter_o *)0x0) {
    cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar4 != '\0') {
      return;
    }
    if (cRam0000000184bddf20 == '\0') {
      il2cpp_init_metadata(&Method_World_CustomTDEAbilities_AutoRetaliate_OnTookHit__);
      il2cpp_init_metadata(&
                    Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDashManager>__
                   );
      il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInChildren<CharacterAttackManager>__);
      il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      cRam0000000184bddf20 = '\x01';
    }
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pWVar7 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
               UnityEngine_Component__GetComponentInChildren<object>
                         ((UnityEngine_Component_o *)pMVar1,
                          _Method_UnityEngine_Component_GetComponentInChildren<CharacterAttackManager>__
                         );
      this->_characterAttackManager = pWVar7;
      func_0x00018044ee10(&this->_characterAttackManager,pWVar7);
      pMVar1 = this->super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pWVar8 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           (pMVar1,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDashManager>__
                           );
        this->_characterDashManager = pWVar8;
        func_0x00018044ee10(&this->_characterDashManager,pWVar8);
        pMVar2 = this->super._health;
        if (pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pMVar9 = (pMVar2->fields).OnTookHit;
          b = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                   System_Delegate__Combine((System_Delegate_o *)pMVar9,b);
          if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            (pMVar2->fields).OnTookHit =
                 (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          }
          else {
            pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar10 = pMVar9;
            }
            if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
              FUN_18044ee50(pMVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            (pMVar2->fields).OnTookHit = pMVar10;
            pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar10 = pMVar9;
            }
            if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
              FUN_18044ee50(pMVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          func_0x00018044ee10(&(pMVar2->fields).OnTookHit);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60f800


void World_CustomTDEAbilities_AutoRetaliate__OnDestroy
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  
  pMVar2 = this->super._health;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar2 = this->super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018060f9b5;
    pMVar6 = (pMVar2->fields).OnTookHit;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
    if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar2->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar7 = pMVar6;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pMVar2->fields).OnTookHit = pMVar7;
      pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar7 = pMVar6;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar2->fields).OnTookHit);
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  World_CustomTDEAbilities_AutoRetaliate__UninitializeDetachableAbility(__this);
  this->_characterAttackManager =
       (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0;
  func_0x00018044ee10(&this->_characterAttackManager);
  this->_characterDashManager =
       (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0;
  func_0x00018044ee10(&this->_characterDashManager);
  pSVar3 = this->_attackableEntities;
  if (pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
    length = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
    }
    return;
  }
code_r0x00018060f9b5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60f370


void World_CustomTDEAbilities_AutoRetaliate__InitializeAbility
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bddf20 == '\0') {
    il2cpp_init_metadata(&Method_World_CustomTDEAbilities_AutoRetaliate_OnTookHit__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterDashManager>__)
    ;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInChildren<CharacterAttackManager>__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bddf20 = '\x01';
  }
  __this_00 = this->super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<CharacterAttackManager>__
                     );
  ppWVar1 = &this->_characterAttackManager;
  this->_characterAttackManager = pWVar5;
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


// RVA 0x60f500


void World_CustomTDEAbilities_AutoRetaliate__InitializeDetachableAbility
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_EffectArea_o *pWVar4;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *pMVar6;
  
  World_CustomTDEAbilities_AutoRetaliate__UninitializeDetachableAbility(__this);
  __this_00 = this->super._character;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pWVar4 = (World_Characters_EffectArea_o *)
             UnityEngine_Component__GetComponentInChildren<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponentInChildren<EffectArea>__);
    this->_effectArea = pWVar4;
    func_0x00018044ee10(&this->_effectArea);
    pWVar4 = this->_effectArea;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      return;
    }
    pWVar4 = this->_effectArea;
    if (pWVar4 != (World_Characters_EffectArea_o *)0x0) {
      World_Characters_EffectArea__RegisterUser
                (pWVar4,(World_Characters_IAreaOfEffectUser_o *)__this);
      pMVar1 = this->super._health;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar5 = (pMVar1->fields).OnSuccessfulDodge;
        b = (System_Delegate_o *)
            func_0x00018044fd60(
                               MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
                               );
        MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate___ctor();
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar5,b);
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
          (pMVar1->fields).OnSuccessfulDodge =
               (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
        }
        else {
          pMVar6 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
             ) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5,
                          MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (pMVar1->fields).OnSuccessfulDodge = pMVar6;
          pMVar6 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
             ) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5,
                          MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar1->fields).OnSuccessfulDodge);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6102a0


void World_CustomTDEAbilities_AutoRetaliate__UninitializeDetachableAbility
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  World_Characters_EffectArea_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *pMVar6;
  
  pWVar1 = this->_effectArea;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_effectArea;
    if (pWVar1 == (World_Characters_EffectArea_o *)0x0) goto code_r0x000180610428;
    World_Characters_EffectArea__UnregisterUser
              (pWVar1,(World_Characters_IAreaOfEffectUser_o *)__this);
    this->_effectArea = (World_Characters_EffectArea_o *)0x0;
    func_0x00018044ee10(&this->_effectArea);
  }
  pMVar2 = this->super._health;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar2 = this->super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x000180610428:
      /*NullRef*/ THROW();
      return;
    }
    pMVar5 = (pMVar2->fields).OnSuccessfulDodge;
    value = (System_Delegate_o *)
            func_0x00018044fd60(
                               MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
                               );
    MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar5,value);
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
      (pMVar2->fields).OnSuccessfulDodge =
           (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
    }
    else {
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pMVar2->fields).OnSuccessfulDodge = pMVar6;
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar2->fields).OnSuccessfulDodge,pMVar6);
  }
  return;
}


// RVA 0x60fcb0


void World_CustomTDEAbilities_AutoRetaliate__OnTookHit
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *y;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  World_Characters_PlayerCharacter_o *__this_00;
  Il2CppObject *pIVar5;
  longlong lVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  uint uVar8;
  ulonglong uVar9;
  float fVar10;
  
  if (cRam0000000184bddf23 == '\0') {
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IOwnedByAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_NonAllocExtensions_GetComponentInParentNonAlloc<IOwnedByAttackableEntity>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&float___TypeInfo);
    cRam0000000184bddf23 = '\x01';
  }
  if (this->super.AbilityPermitted != false) {
    x = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (((!bVar3) && ((hitResponseInfo->fields).DamageMode != 1)) &&
       ((this->_triggerWhenAvoidingDamage == bVar3 ||
        ((hitResponseInfo->fields).DidAvoidDamage == bVar3)))) {
      if (this->_owner == (World_Characters_IStatCharacter_o *)0x0) goto DAT_18060ff8a;
      cVar4 = FUN_180003600(0);
      if (cVar4 != '\0') {
        __this_00 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
        if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) goto DAT_18060ff8a;
        bVar3 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
        if (bVar3) {
          return;
        }
      }
      pIVar5 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                         ((UnityEngine_GameObject_o *)x,true,
                          _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IOwnedByAttackableEntity>__
                         );
      if (pIVar5 != (Il2CppObject *)0x0) {
        uVar9 = 1;
        cVar4 = FUN_180003600(1,World_Characters_IOwnedByAttackableEntity_TypeInfo,pIVar5);
        if ((cVar4 != '\0') &&
           (lVar6 = FUN_180003600(0,World_Characters_IOwnedByAttackableEntity_TypeInfo,pIVar5),
           lVar6 != 0)) {
          lVar6 = FUN_180003600(0,World_Characters_IOwnedByAttackableEntity_TypeInfo,pIVar5);
          if (lVar6 == 0) {
DAT_18060ff8a:
            /*NullRef*/ THROW();
            return;
          }
          pWVar7 = (World_Characters_IStatCharacter_o *)
                   FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,lVar6);
          if (pWVar7 != this->_owner) {
            lVar6 = FUN_180003600(0,World_Characters_IOwnedByAttackableEntity_TypeInfo,pIVar5);
            if (lVar6 == 0) goto DAT_18060ff8a;
            enemyHealth = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
            bVar3 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)0x0);
            if (!bVar3) {
              y = this->super._health;
              bVar3 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)y);
              if (!bVar3) {
                lVar6 = func_0x00018044ee90(float___TypeInfo,3);
                if (lVar6 != 0) {
                  if (1 < *(uint *)(lVar6 + 0x18)) {
                    fVar10 = (hitResponseInfo->fields).ActualDamageTaken;
                    *(float *)(lVar6 + 0x24) =
                         (hitResponseInfo->fields).DamageBeforeDamageMitigation;
                    if (2 < *(uint *)(lVar6 + 0x18)) {
                      *(float *)(lVar6 + 0x28) = fVar10;
                      uVar1 = *(uint *)(lVar6 + 0x18);
                      if (uVar1 == 0) {
                        fVar10 = 0.0;
                      }
                      else {
                        fVar10 = *(float *)(lVar6 + 0x20);
                        bVar3 = 1 < uVar1;
                        if (1 < (int)uVar1) {
                          do {
                            if (!bVar3) goto code_r0x00018060ff90;
                            if (fVar10 < *(float *)(lVar6 + 0x20 + uVar9 * 4)) {
                              fVar10 = *(float *)(lVar6 + 0x20 + uVar9 * 4);
                            }
                            uVar8 = (int)uVar9 + 1;
                            uVar9 = (ulonglong)uVar8;
                            bVar3 = uVar8 < uVar1;
                          } while ((int)uVar8 < (int)uVar1);
                        }
                      }
                      World_CustomTDEAbilities_AutoRetaliate__ApplyAutoRetaliateDamage
                                (__this,fVar10,enemyHealth);
                      return;
                    }
                  }
code_r0x00018060ff90:
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                goto DAT_18060ff8a;
              }
            }
          }
        }
      }
    }
  }
  return;
}


// RVA 0x60f9d0


void World_CustomTDEAbilities_AutoRetaliate__OnSuccessfulDodge
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_Characters_PlayerCharacter_o *__this_00;
  World_Characters_EffectArea_o *__this_01;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_02;
  MoreMountains_TopDownEngine_Health_o *y;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  Il2CppObject *attackableEntity;
  Il2CppObject *attackableEntity_00;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  int index;
  
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  if (this->_owner != (World_Characters_IStatCharacter_o *)0x0) {
    cVar5 = FUN_180003600(0);
    if (cVar5 != '\0') {
      __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) goto DAT_18060fca1;
      bVar4 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
      if (bVar4) {
        return;
      }
    }
    if (instigator != (UnityEngine_GameObject_o *)0x0) {
      attackableEntity =
           UnityEngine_GameObject__GetComponentInParent<object>
                     (instigator,true,
                      _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      bVar4 = World_CustomTDEAbilities_AutoRetaliate__IsValidDamageableTarget
                        (__this,(World_Characters_IAttackableEntity_o *)attackableEntity);
      attackableEntity_00 = attackableEntity;
      if (bVar4) {
code_r0x00018060fc06:
        if (attackableEntity_00 == (Il2CppObject *)0x0) {
          return;
        }
        enemyHealth = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          return;
        }
        y = this->super._health;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)y);
        if (bVar4) {
          return;
        }
        World_CustomTDEAbilities_AutoRetaliate__ApplyAutoRetaliateDamage
                  (__this,damage,enemyHealth);
        return;
      }
      __this_01 = this->_effectArea;
      if (__this_01 != (World_Characters_EffectArea_o *)0x0) {
        World_Characters_EffectArea__GetSortedEnemiesWithinArea
                  (__this_01,this->_attackableEntities);
        index = 0;
        pSVar2 = this->_attackableEntities;
        while (pSVar2 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
          attackableEntity_00 = attackableEntity;
          if ((pSVar2->fields)._size <= index) {
code_r0x00018060fbd5:
            pSVar2 = this->_attackableEntities;
            if (pSVar2 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
              length = (pSVar2->fields)._size;
              piVar1 = &(pSVar2->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar2->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
              }
              goto code_r0x00018060fc06;
            }
            break;
          }
          __this_02 = (System_Collections_Generic_List_object__o *)
                      this->_attackableEntities;
          if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) break;
          attackableEntity_00 =
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_02,index,
                          _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
          bVar4 = World_CustomTDEAbilities_AutoRetaliate__IsValidDamageableTarget
                            (__this,(World_Characters_IAttackableEntity_o *)attackableEntity_00);
          if (bVar4) goto code_r0x00018060fbd5;
          index = index + 1;
          pSVar2 = this->_attackableEntities;
        }
      }
    }
  }
DAT_18060fca1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x60f6b0


bool World_CustomTDEAbilities_AutoRetaliate__IsValidDamageableTarget
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *y;
  code *pcVar1;
  UnityEngine_Object_o *pUVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  longlong lVar6;
  
  if (attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
    pUVar2 = (UnityEngine_Object_o *)FUN_180003600(0xb);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar2 = (UnityEngine_Object_o *)
               FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo);
      y = this->super._health;
      bVar3 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)y);
      if (bVar3) {
        lVar6 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
        if (lVar6 == 0) {
          FUN_18044fdc0();
          pcVar1 = (code *)swi(3);
          bVar3 = (bool)(*pcVar1)();
          return bVar3;
        }
        cVar4 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,lVar6);
        if (cVar4 != '\0') {
          bVar5 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
          return (bool)(bVar5 ^ 1);
        }
      }
    }
  }
  return false;
}


// RVA 0x60edb0


void World_CustomTDEAbilities_AutoRetaliate__ApplyAutoRetaliateDamage
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,float originalDamage,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  undefined8 uVar1;
  byte bVar2;
  float fVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar7;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar8;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *pWVar9;
  UnityEngine_Object_o *pUVar10;
  UnityEngine_Vector3_StaticFields *pUVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  bool bVar15;
  int32_t amountOfRepeats;
  UnityEngine_GameObject_o *pUVar16;
  longlong *plVar17;
  longlong lVar18;
  World_Damage_DamageStatusController_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  float fVar19;
  undefined4 extraout_XMM0_Da;
  float fVar20;
  double dVar21;
  float durationBetweenRepeats;
  ulonglong in_stack_ffffffffffffff28;
  undefined4 in_stack_ffffffffffffff40;
  UnityEngine_Vector3_Fields UStack_88;
  undefined1 auStack_78 [96];
  
  fVar19 = UnityEngine_Time__get_time();
  if (fVar19 < this->_timeLastRetaliated + 0.2) {
    return;
  }
  fVar19 = UnityEngine_Time__get_time();
  pWVar4 = this->DamageReturnedPercentage;
  this->_timeLastRetaliated = fVar19;
  if ((pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) ||
     (pWVar5 = this->_characterAttackManager,
     pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
  goto DAT_18060f361;
  pWVar6 = (pWVar5->fields)._StatCharacter_k__BackingField;
  if (pWVar6 == (World_Characters_IStatCharacter_o *)0x0) goto DAT_18060f361;
  fVar19 = (float)FUN_1800052a0(0xb,World_Characters_IStatCharacter_TypeInfo,pWVar6,
                                originalDamage * (pWVar4->fields)._currentPercentageValue *
                                (pWVar5->fields)._GlobalAttackDamageMultiplier_k__BackingField);
  bVar15 = false;
  pWVar7 = this->_characterDashManager;
  bVar13 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
  if (bVar13) {
    pWVar7 = this->_characterDashManager;
    if (pWVar7 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)
    goto DAT_18060f361;
    bVar13 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                       (pWVar7);
    if (bVar13) {
      pWVar7 = this->_characterDashManager;
      if (pWVar7 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)
      goto DAT_18060f361;
      pWVar8 = (pWVar7->fields)._CurrentDashAbility_k__BackingField;
      if (pWVar8 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
        pWVar9 = pWVar8->klass;
        bVar2 = (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo->_2).
                naturalAligment;
        if ((bVar2 <= (pWVar9->_2).naturalAligment) &&
           ((pWVar9->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo)) {
          fVar19 = fVar19 * this->HideSpikedEffectsMultiplier;
          bVar15 = true;
        }
      }
    }
  }
  pUVar10 = (UnityEngine_Object_o *)this->_optionalEnemyAnimator;
  bVar13 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0);
  if (bVar13) {
    __this_01 = this->_optionalEnemyAnimator;
code_r0x00018060f01d:
    if (*(int *)&(World_CustomTDEAbilities_AutoRetaliate_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_CustomTDEAbilities_AutoRetaliate_TypeInfo);
    }
    if (__this_01 == (UnityEngine_Animator_o *)0x0) goto DAT_18060f361;
    UnityEngine_Animator__SetTrigger
              (__this_01,
               World_CustomTDEAbilities_AutoRetaliate_TypeInfo->static_fields->SPINES_ANIM_HASH);
  }
  else {
    pUVar10 = (UnityEngine_Object_o *)this->super._animator;
    bVar13 = UnityEngine_Object__op_Inequality
                       (pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar13) {
      __this_01 = this->super._animator;
      goto code_r0x00018060f01d;
    }
  }
  if (0.0 < fVar19) {
    pUVar16 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (enemyHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto DAT_18060f361;
    pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_88.x = (pUVar11->upVector).fields.x;
    UStack_88.y = (pUVar11->upVector).fields.y;
    UStack_88.z = (pUVar11->upVector).fields.z;
    (*(enemyHealth->klass->vtable)._21_Damage.methodPtr)
              (auStack_78,enemyHealth,fVar19,pUVar16,in_stack_ffffffffffffff28 & 0xffffffff00000000,
               &UStack_88,0,CONCAT31((int3)((uint)in_stack_ffffffffffffff40 >> 8),1),0,0,0,0,
               (enemyHealth->klass->vtable)._21_Damage.method);
    if (this->_owner == (World_Characters_IStatCharacter_o *)0x0) goto DAT_18060f361;
    cVar14 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar14 != '\0') {
      plVar17 = (longlong *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                             );
      if (plVar17 == (longlong *)0x0) goto DAT_18060f361;
      lVar18 = *plVar17;
      dVar21 = (double)func_0x0001804e2e80((double)fVar19);
      (**(code **)(lVar18 + 0x1f8))(plVar17,0x10,(int)dVar21,0,*(undefined8 *)(lVar18 + 0x200));
    }
  }
  if (this->IsPoisonous != false) {
    pWVar5 = this->_characterAttackManager;
    if ((((pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) ||
         (pWVar6 = (pWVar5->fields)._StatCharacter_k__BackingField,
         pWVar6 == (World_Characters_IStatCharacter_o *)0x0)) ||
        (lVar18 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar6),
        lVar18 == 0)) ||
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar18 + 0x58) ==
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
DAT_18060f361:
      /*NullRef*/ THROW();
      return;
    }
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar18 + 0x58),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar20 = (float)FUN_1800052a0(0xb,World_Characters_IStatCharacter_TypeInfo,pWVar6,
                                  extraout_XMM0_Da);
    fVar19 = this->PoisonDamageMultiplier;
    durationBetweenRepeats = this->TimeBetweenPoisonDamageApplications;
    if (bVar15) {
      durationBetweenRepeats = durationBetweenRepeats / this->HideSpikedEffectsMultiplier
      ;
    }
    amountOfRepeats =
         RoundingHelpers__RoundWithChanceToInt
                   (this->DurationOfPoisonDamage / durationBetweenRepeats);
    pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar1._0_4_ = (pUVar11->zeroVector).fields.x;
    uVar1._4_4_ = (pUVar11->zeroVector).fields.y;
    fVar3 = (pUVar11->zeroVector).fields.z;
    __this_00 = (World_Damage_DamageStatusController_o *)
                NonAllocExtensions__GetComponentNonAlloc<object>
                          ((UnityEngine_Component_o *)enemyHealth,
                           _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__
                          );
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar15) {
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (__this_00 == (World_Damage_DamageStatusController_o *)0x0) goto DAT_18060f361;
      UStack_88._0_8_ = uVar1;
      UStack_88.z = fVar3;
      World_Damage_DamageStatusController__ApplyPoisonDamage
                (__this_00,fVar19 * fVar20,pUVar16,(UnityEngine_Vector3_o *)&UStack_88,
                 amountOfRepeats,durationBetweenRepeats,true,0);
    }
  }
  return;
}


// RVA 0x60ffa0


void World_CustomTDEAbilities_AutoRetaliate__PlayAnimation
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Animator_o *__this_00;
  
  pUVar1 = (UnityEngine_Object_o *)this->_optionalEnemyAnimator;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_optionalEnemyAnimator;
  }
  else {
    pUVar1 = (UnityEngine_Object_o *)this->super._animator;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    __this_00 = this->super._animator;
  }
  if (*(int *)&(World_CustomTDEAbilities_AutoRetaliate_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_CustomTDEAbilities_AutoRetaliate_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_CustomTDEAbilities_AutoRetaliate_TypeInfo->static_fields->SPINES_ANIM_HASH);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6104a0


void World_CustomTDEAbilities_AutoRetaliate___ctor
               (World_CustomTDEAbilities_AutoRetaliate_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *__this_01;
  
  __this_00 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
              func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (__this_00,0.0,0.0,1.0);
  this->DamageReturnedPercentage = __this_00;
  func_0x00018044ee10(&this->DamageReturnedPercentage,__this_00);
  __this_01 = (System_Collections_Generic_List_IAttackableEntity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_attackableEntities = __this_01;
  func_0x00018044ee10(&this->_attackableEntities,__this_01);
  this->HideSpikedEffectsMultiplier = 1.0;
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x610450


void World_CustomTDEAbilities_AutoRetaliate___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Spines);
  World_CustomTDEAbilities_AutoRetaliate_TypeInfo->static_fields->SPINES_ANIM_HASH = iVar1;
  return;
}


