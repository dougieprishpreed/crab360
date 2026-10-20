// RVA 0x7032a0


void World_Characters_AStatCharacter<object>__set_HitReactionController
               (System_Xml_XmlTextReaderImpl_o *__this,System_Xml_IValidationEventHandling_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Xml_IValidationEventHandling_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->validationEventHandling = value;
  ppSVar3 = &this->validationEventHandling;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x703280


int32_t World_Characters_Enemies_EnemyAttackManager__get_CurrentAttackInProgress
                  (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  return this->_CurrentAttackInProgress_k__BackingField;
}


// RVA 0x703290


void World_Characters_Enemies_EnemyAttackManager__set_CurrentAttackInProgress
               (World_Characters_Enemies_EnemyAttackManager_o *__this,int32_t value,
               MethodInfo *method)

{
  this->_CurrentAttackInProgress_k__BackingField = value;
  return;
}


// RVA 0x703110


void World_Characters_Enemies_EnemyAttackManager__PreInitialization
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_IEnemyCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar4 = (World_Characters_Enemies_IEnemyCharacter_o *)
           func_0x00018044ee30(this->super.super._character,
                               World_Characters_Enemies_IEnemyCharacter_TypeInfo);
  ppWVar1 = &this->_EnemyCharacter_k__BackingField;
  this->_EnemyCharacter_k__BackingField = pWVar4;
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


// RVA 0x702830


void World_Characters_Enemies_EnemyAttackManager__Initialization
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *pWVar2;
  World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *pWVar3;
  World_Evolutions_Abilities_Attacks_TertiaryAttack_Handler_o *pWVar4;
  World_Evolutions_Abilities_Attacks_QuaternaryAttack_Handler_o *pWVar5;
  World_Evolutions_Abilities_Attacks_QuinaryAttack_Handler_o *pWVar6;
  code *pcVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar9;
  System_Collections_Generic_List_object__o *__this_00;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_01;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar10;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar11;
  uint uVar12;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar13;
  
  if (cRam0000000184bde8d6 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_Enemies_EnemyAttackManager_RefreshDamageDealt__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                 );
    cRam0000000184bde8d6 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__Initialization
            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,(MethodInfo *)0x0
            );
  pWVar2 = this->super._primaryAttackHandler;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *)0x0) {
    pMVar11 = (pWVar2->fields).super.super.OnWeaponChange;
    pSVar8 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar9 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar8);
    pMVar13 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
    pMVar11 = pMVar13;
    if (pMVar9 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
    {
      (pWVar2->fields).super.super.OnWeaponChange =
           (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
    }
    else {
      pMVar10 = pMVar13;
      if (pMVar9->klass ==
          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
        pMVar10 = pMVar9;
      }
      if (pMVar10 ==
          (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
        FUN_18044ee50(pMVar9);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pWVar2->fields).super.super.OnWeaponChange = pMVar10;
      if (pMVar9->klass ==
          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
        pMVar11 = pMVar9;
      }
      if (pMVar11 ==
          (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
        FUN_18044ee50(pMVar9,
                      MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                     );
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    func_0x00018044ee10(&(pWVar2->fields).super.super.OnWeaponChange,pMVar11);
    pWVar3 = this->super._secondaryAttackHandler;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *)0x0) {
      pMVar11 = (pWVar3->fields).super.super.OnWeaponChange;
      pSVar8 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                                  );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pMVar9 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
               System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar8);
      pMVar11 = pMVar13;
      if (pMVar9 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                    0x0) {
        (pWVar3->fields).super.super.OnWeaponChange =
             (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
      }
      else {
        pMVar10 = pMVar13;
        if (pMVar9->klass ==
            MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
          pMVar10 = pMVar9;
        }
        if (pMVar10 ==
            (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
          FUN_18044ee50(pMVar9);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pWVar3->fields).super.super.OnWeaponChange = pMVar10;
        if (pMVar9->klass ==
            MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
          pMVar11 = pMVar9;
        }
        if (pMVar11 ==
            (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
          FUN_18044ee50(pMVar9,
                        MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                       );
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      func_0x00018044ee10(&(pWVar3->fields).super.super.OnWeaponChange,pMVar11);
      pWVar4 = this->super._tertiaryAttackHandler;
      if (pWVar4 != (World_Evolutions_Abilities_Attacks_TertiaryAttack_Handler_o *)0x0) {
        pMVar11 = (pWVar4->fields).super.super.OnWeaponChange;
        pSVar8 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar9 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar8);
        pMVar11 = pMVar13;
        if (pMVar9 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                      0x0) {
          (pWVar4->fields).super.super.OnWeaponChange =
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
        }
        else {
          pMVar10 = pMVar13;
          if (pMVar9->klass ==
              MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
            pMVar10 = pMVar9;
          }
          if (pMVar10 ==
              (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
            FUN_18044ee50(pMVar9);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pWVar4->fields).super.super.OnWeaponChange = pMVar10;
          if (pMVar9->klass ==
              MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
            pMVar11 = pMVar9;
          }
          if (pMVar11 ==
              (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
            FUN_18044ee50(pMVar9,
                          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                         );
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        func_0x00018044ee10(&(pWVar4->fields).super.super.OnWeaponChange,pMVar11);
        pWVar5 = this->super._quaternaryAttackHandler;
        if (pWVar5 != (World_Evolutions_Abilities_Attacks_QuaternaryAttack_Handler_o *)0x0) {
          pMVar11 = (pWVar5->fields).super.super.OnWeaponChange;
          pSVar8 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                                      );
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          pMVar9 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                   System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar8);
          pMVar11 = pMVar13;
          if (pMVar9 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o
                         *)0x0) {
            (pWVar5->fields).super.super.OnWeaponChange =
                 (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
          }
          else {
            pMVar10 = pMVar13;
            if (pMVar9->klass ==
                MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
              pMVar10 = pMVar9;
            }
            if (pMVar10 ==
                (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
              FUN_18044ee50(pMVar9);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            (pWVar5->fields).super.super.OnWeaponChange = pMVar10;
            if (pMVar9->klass ==
                MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
              pMVar11 = pMVar9;
            }
            if (pMVar11 ==
                (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
              FUN_18044ee50(pMVar9,
                            MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                           );
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          func_0x00018044ee10(&(pWVar5->fields).super.super.OnWeaponChange,pMVar11);
          pWVar6 = this->super._quinaryAttackHandler;
          if (pWVar6 != (World_Evolutions_Abilities_Attacks_QuinaryAttack_Handler_o *)0x0) {
            pMVar11 = (pWVar6->fields).super.super.OnWeaponChange;
            pSVar8 = (System_Delegate_o *)
                     func_0x00018044fd60(
                                        MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                                        );
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            pMVar9 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                     System_Delegate__Combine((System_Delegate_o *)pMVar11,pSVar8)
            ;
            pMVar11 = pMVar13;
            if (pMVar9 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o
                           *)0x0) {
              (pWVar6->fields).super.super.OnWeaponChange =
                   (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0
              ;
            }
            else {
              pMVar10 = pMVar13;
              if (pMVar9->klass ==
                  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo)
              {
                pMVar10 = pMVar9;
              }
              if (pMVar10 ==
                  (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar9);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pWVar6->fields).super.super.OnWeaponChange = pMVar10;
              if (pMVar9->klass ==
                  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo)
              {
                pMVar11 = pMVar9;
              }
              if (pMVar11 ==
                  (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar9,
                              MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                             );
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            func_0x00018044ee10(&(pWVar6->fields).super.super.OnWeaponChange,pMVar11);
            if (cRam0000000184bde8d8 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Component_GetComponentsInChildren<DamageOnTouchDamageModifier>__
                           );
              il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<DamageOnTouchDamageModifier>__);
              il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<DamageOnTouchDamageModifier>__);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Count__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Item__
                           );
              cRam0000000184bde8d8 = '\x01';
            }
            if (this->super._StatCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              __this_00 = (System_Collections_Generic_List_object__o *)
                          HashSetBasedSpawningPool__Get<GridCellId>
                                    (
                                    _Method_ListBasedSpawningPool_Get<DamageOnTouchDamageModifier>__
                                    );
              UnityEngine_Component__GetComponentsInChildren<object>
                        ((UnityEngine_Component_o *)__this,true,
                         (System_Collections_Generic_List_T__o *)__this_00,
                         _Method_UnityEngine_Component_GetComponentsInChildren<DamageOnTouchDamageModifier>__
                        );
              if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
              goto code_r0x000180702c88;
              iVar1 = (__this_00->fields)._size;
              if (0 < iVar1) {
                do {
                  __this_01 = (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        (__this_00,(int)pMVar13,
                                         _Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Item__
                                        );
                  if (__this_01 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)
                  goto code_r0x000180702c88;
                  World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                            (__this_01,this->super._StatCharacter_k__BackingField);
                  uVar12 = (int)pMVar13 + 1;
                  pMVar13 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o
                             *)(ulonglong)uVar12;
                } while ((int)uVar12 < iVar1);
              }
              ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                        ((System_Collections_Generic_List_T__o *)__this_00,
                         _Method_ListBasedSpawningPool_Return<DamageOnTouchDamageModifier>__);
            }
            return;
          }
        }
      }
    }
  }
code_r0x000180702c88:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x702d00


void World_Characters_Enemies_EnemyAttackManager__OnDestroy
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *pWVar4;
  code *pcVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if (cRam0000000184bde8d7 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_Enemies_EnemyAttackManager_RefreshDamageDealt__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                 );
    cRam0000000184bde8d7 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__OnDestroy
            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,(MethodInfo *)0x0
            );
  pWVar4 = this->super._primaryAttackHandler;
  if (pWVar4 == (World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (pWVar4->fields).super.super.OnWeaponChange;
  value = (System_Delegate_o *)
          func_0x00018044fd60(
                             MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                             );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pMVar6 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
           System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
  if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
    (pWVar4->fields).super.super.OnWeaponChange =
         (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
  }
  else {
    pMVar7 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
    if (pMVar6->klass ==
        MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
    {
      FUN_18044ee50(pMVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pWVar4->fields).super.super.OnWeaponChange = pMVar7;
    pMVar7 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
    if (pMVar6->klass ==
        MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
      pMVar7 = pMVar6;
    }
    if (pMVar7 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
    {
      FUN_18044ee50(pMVar6,
                    MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                   );
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pWVar4->fields).super.super.OnWeaponChange;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x7030f0


void World_Characters_Enemies_EnemyAttackManager__OnDisable
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->_CurrentAttackInProgress_k__BackingField = 0;
  return;
}


// RVA 0x703170


void World_Characters_Enemies_EnemyAttackManager__RefreshDamageDealt
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_Collections_Generic_List_object__o *__this_00;
  World_Characters_Enemies_DamageOnTouchDamageModifier_o *__this_01;
  int index;
  
  if (cRam0000000184bde8d8 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentsInChildren<DamageOnTouchDamageModifier>__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<DamageOnTouchDamageModifier>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<DamageOnTouchDamageModifier>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Item__);
    cRam0000000184bde8d8 = '\x01';
  }
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_object__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<DamageOnTouchDamageModifier>__);
    UnityEngine_Component__GetComponentsInChildren<object>
              ((UnityEngine_Component_o *)__this,true,
               (System_Collections_Generic_List_T__o *)__this_00,
               _Method_UnityEngine_Component_GetComponentsInChildren<DamageOnTouchDamageModifier>__)
    ;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
DAT_180703265:
      /*NullRef*/ THROW();
      return;
    }
    iVar1 = (__this_00->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        __this_01 = (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_00,index,
                               _Method_System_Collections_Generic_List<DamageOnTouchDamageModifier>_get_Item__
                              );
        if (__this_01 == (World_Characters_Enemies_DamageOnTouchDamageModifier_o *)0x0)
        goto DAT_180703265;
        World_Characters_Enemies_DamageOnTouchDamageModifier__SetDamage
                  (__this_01,this->super._StatCharacter_k__BackingField,(MethodInfo *)0x0
                  );
        index = index + 1;
      } while (index < iVar1);
    }
    ListBasedSpawningPool__Return<KeyValuePair<object__float>>
              ((System_Collections_Generic_List_T__o *)__this_00,
               _Method_ListBasedSpawningPool_Return<DamageOnTouchDamageModifier>__);
  }
  return;
}


// RVA 0x702780


float World_Characters_Enemies_EnemyAttackManager__GetGlobalCooldownMultiplier
                (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  float extraout_XMM0_Da;
  float fVar3;
  
  if (this->_EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar2 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((lVar2 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0x70) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0x70),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (this->_EnemyCharacter_k__BackingField !=
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        fVar3 = (float)FUN_180003600(10,World_Characters_IStatCharacter_TypeInfo);
        return fVar3 * extraout_XMM0_Da;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x703270


void World_Characters_Enemies_EnemyAttackManager___ctor
               (World_Characters_Enemies_EnemyAttackManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *__this_00;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (DAT_184bde546 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                  ,0);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
    il2cpp_init_metadata(&
                  Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                 );
    DAT_184bde546 = '\x01';
  }
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->super.OnBeforeAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnBeforeAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->super.OnAfterAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnAfterAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->super.OnAttackCooldownSlotTimeChanged =
       (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnAttackCooldownSlotTimeChanged,pHVar1);
  __this_00 = (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                                 );
  MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>___ctor
            ((MoreMountains_Tools_MMCircularList_T__o *)__this_00,
             _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
            );
  this->super.LastUsedAttacks = __this_00;
  func_0x00018044ee10(&this->super.LastUsedAttacks,__this_00);
  this->super._GlobalAttackDamageMultiplier_k__BackingField = 1.0;
  __this_01 = (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->super._attackSlotTypeCooldown = __this_01;
  func_0x00018044ee10(&this->super._attackSlotTypeCooldown,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
  this->super.OnDealtDamage = (Helpers_Events_Event_AAttackHandler__Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnDealtDamage);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->super._eventBinder = __this_02;
  func_0x00018044ee10(&this->super._eventBinder,__this_02);
  this->super.super.AbilityPermitted = true;
  return;
}


