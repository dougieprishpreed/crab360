// RVA 0x7f6410


System_Collections_Generic_IEnumerator_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *
Cosmetics_CosmeticDataMappings__GetAvailableCosmetics
          (Cosmetics_CosmeticDataMappings_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_IEnumerator_KeyValuePair_ECosmetic__EEvolutionAbilityId___o
               *)func_0x00018044fd60(
                                    Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3_TypeInfo
                                    );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass =
       (System_Collections_Generic_IEnumerator_KeyValuePair_ECosmetic__EEvolutionAbilityId___c *)
       __this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x7f6480


Cosmetics_CosmeticData_o *
Cosmetics_CosmeticDataMappings__GetCosmeticData
          (Cosmetics_CosmeticDataMappings_o *__this,int32_t cosmetic,MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  Il2CppObject *key;
  Cosmetics_CosmeticData_o *pCVar5;
  
  if (DAT_184bdf25e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__)
    ;
    DAT_184bdf25e = '\x01';
  }
  lVar3 = _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__;
  __this_00 = this->_cosmeticToDataDictionary;
  if (__this_00 == (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pCVar5 = (Cosmetics_CosmeticData_o *)(*pcVar2)();
    return pCVar5;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,cosmetic,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    key = (Il2CppObject *)
          func_0x00018044ede0(*(undefined8 *)
                               (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
    System_ThrowHelper__ThrowKeyNotFoundException(key);
    return (Cosmetics_CosmeticData_o *)0x0;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      return (Cosmetics_CosmeticData_o *)pSVar1->m_Items[(int)uVar4].fields.value;
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    pCVar5 = (Cosmetics_CosmeticData_o *)(*pcVar2)();
    return pCVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pCVar5 = (Cosmetics_CosmeticData_o *)(*pcVar2)();
  return pCVar5;
}


// RVA 0x7f64e0


bool Cosmetics_CosmeticDataMappings__IsCosmeticEquippable
               (Cosmetics_CosmeticDataMappings_o *__this,int32_t cosmetic,int32_t abilityId,
               MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  World_Evolutions_Constraints_AConstraint_o *pWVar1;
  World_Evolutions_Constraints_AConstraint_c *pWVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  Cosmetics_CosmeticData_o *pCStack_18;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCStack_10;
  
  if (DAT_184bdf25f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_TryGetValue__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_cosmetic___1___2_);
    il2cpp_init_metadata(&Str_CosmeticDataMappings);
    DAT_184bdf25f = '\x01';
  }
  __this_00 = this->_cosmeticToDataDictionary;
  pCStack_18 = (Cosmetics_CosmeticData_o *)0x0;
  pCStack_10 = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,cosmetic,
                       (Il2CppObject **)&pCStack_18,
                       _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_TryGetValue__
                      );
    if (!bVar4) {
      aiStackX_10[0] = abilityId;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
      aiStackX_8[0] = cosmetic;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_8);
      message = System_String__Format
                          (_Str___0___Unable_to_find_cosmetic___1___2_,_Str_CosmeticDataMappings,
                           arg1,arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
    if ((pCStack_18 != (Cosmetics_CosmeticData_o *)0x0) &&
       (Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                  (pCStack_18,abilityId,&pCStack_10),
       pCStack_18 != (Cosmetics_CosmeticData_o *)0x0)) {
      if ((pCStack_18->fields)._isHiddenInCurrentBuild != false) {
        return false;
      }
      if (pCStack_10 != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
        if ((pCStack_10->fields)._unlockRequirement !=
            (World_Evolutions_Constraints_AConstraint_o *)0x0) {
          pWVar1 = (pCStack_10->fields)._unlockRequirement;
          pWVar2 = pWVar1->klass;
          uVar5 = (*(pWVar2->vtable)._5_unknown.methodPtr)
                            (pWVar1,0,(pWVar2->vtable)._5_unknown.method);
          return (bool)uVar5;
        }
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7f6770


bool Cosmetics_CosmeticDataMappings__TryGetLinkedPurchaseableItem
               (Cosmetics_CosmeticDataMappings_o *__this,int32_t cosmetic,int32_t evolutionAbilityId
               ,int32_t *purchasableItem,MethodInfo *method)

{
  int iVar1;
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  World_Evolutions_Constraints_AConstraint_o *pWVar2;
  code *pcVar3;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCVar4;
  bool bVar5;
  undefined1 uVar6;
  Cosmetics_CosmeticData_o *__this_01;
  World_Evolutions_Constraints_AConstraint_o *pWVar7;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStack_38 [3];
  
  if (cosmetic == 0) {
    *purchasableItem = 0;
    return false;
  }
  if (DAT_184bdf25e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__)
    ;
    DAT_184bdf25e = '\x01';
  }
  __this_00 = this->_cosmeticToDataDictionary;
  if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
    __this_01 = (Cosmetics_CosmeticData_o *)
                System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           cosmetic,
                           _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                          );
    if (__this_01 != (Cosmetics_CosmeticData_o *)0x0) {
      apCStack_38[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
      bVar5 = Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                        (__this_01,evolutionAbilityId,apCStack_38);
      pCVar4 = apCStack_38[0];
      if (bVar5) {
        if (apCStack_38[0] == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar6;
        }
        if ((pCVar4->fields)._unlockRequirement != (World_Evolutions_Constraints_AConstraint_o *)0x0
           ) {
          pWVar2 = (pCVar4->fields)._unlockRequirement;
          pWVar7 = (World_Evolutions_Constraints_AConstraint_o *)0x0;
          if ((World_Evolutions_Constraints_HasPurchasedItem_Constraint_c *)pWVar2->klass ==
              World_Evolutions_Constraints_HasPurchasedItem_Constraint_TypeInfo) {
            pWVar7 = pWVar2;
          }
          if (pWVar7 != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
            iVar1 = *(int *)&pWVar7[1].klass;
            *purchasableItem = iVar1;
            return iVar1 != 0;
          }
        }
      }
      *purchasableItem = 0;
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7f66a0


bool Cosmetics_CosmeticDataMappings__TryGetDefaultCosmeticIcon
               (Cosmetics_CosmeticDataMappings_o *__this,int32_t evolution,
               UnityEngine_Sprite_o **icon,MethodInfo *method)

{
  Cosmetics_CosmeticDataLinkedEvolution_array *pCVar1;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  
  *icon = (UnityEngine_Sprite_o *)0x0;
  func_0x00018044ee10();
  pCVar1 = this->_defaultEvolutionsCosmetic;
  if (pCVar1 == (Cosmetics_CosmeticDataLinkedEvolution_array *)0x0) {
LAB_1807f6758:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  uVar6 = 0;
  do {
    if ((int)pCVar1->max_length <= (int)uVar6) {
LAB_1807f6724:
      pUVar3 = *icon;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_Object_TypeInfo);
        }
        if (pUVar3 == (UnityEngine_Sprite_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar5;
        }
        return (pUVar3->fields).super.m_CachedPtr != 0;
      }
      return false;
    }
    if ((uint)pCVar1->max_length <= uVar6) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar5;
    }
    pCVar2 = pCVar1->m_Items[(int)uVar6];
    if (pCVar2 == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) goto LAB_1807f6758;
    if ((pCVar2->fields)._evolutionAbilityId == evolution) {
      *icon = (pCVar2->fields)._icon;
      func_0x00018044ee10(icon);
      goto LAB_1807f6724;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}


