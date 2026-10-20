// RVA 0x7f6940


bool Cosmetics_CosmeticData__TryGetLinkedPurchaseableItem
               (Cosmetics_CosmeticData_o *__this,int32_t associatedEvolution,
               int32_t *purchasableItem,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Constraints_AConstraint_o *pWVar2;
  code *pcVar3;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCVar4;
  bool bVar5;
  undefined1 uVar6;
  World_Evolutions_Constraints_AConstraint_o *pWVar7;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStack_18 [2];
  
  apCStack_18[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  bVar5 = Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                    (__this,associatedEvolution,apCStack_18);
  pCVar4 = apCStack_18[0];
  if (!bVar5) {
    *purchasableItem = 0;
    return false;
  }
  if (apCStack_18[0] != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
    if ((pCVar4->fields)._unlockRequirement != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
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
    *purchasableItem = 0;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7f6870


bool Cosmetics_CosmeticData__TryGetLinkedEvolutionData
               (Cosmetics_CosmeticData_o *__this,int32_t associatedEvolution,
               Cosmetics_CosmeticDataLinkedEvolution_o **cosmeticDataLinkedEvolution,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *pSVar3;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCVar4;
  int32_t index;
  
  if (this->_linkedEvolutions ==
      (System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *)0x0) {
LAB_1807f690a:
    *cosmeticDataLinkedEvolution = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
    func_0x00018044ee10(cosmeticDataLinkedEvolution,0);
    return false;
  }
  pSVar3 = this->_linkedEvolutions;
  index = 0;
  do {
    if ((pSVar3->fields)._size <= index) goto LAB_1807f690a;
    pSVar3 = this->_linkedEvolutions;
    if ((pSVar3 == (System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *)0x0) ||
       (pCVar4 = (Cosmetics_CosmeticDataLinkedEvolution_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<CosmeticDataLinkedEvolution>_get_Item__
                           ), pCVar4 == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0)) break;
    if ((pCVar4->fields)._evolutionAbilityId == associatedEvolution) {
      *cosmeticDataLinkedEvolution = pCVar4;
      func_0x00018044ee10(cosmeticDataLinkedEvolution,pCVar4);
      return true;
    }
    pSVar3 = this->_linkedEvolutions;
    index = index + 1;
  } while (pSVar3 != (System_Collections_Generic_List_CosmeticDataLinkedEvolution__o *)0x0);
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x7f69f0


void Cosmetics_CosmeticData___ctor(Cosmetics_CosmeticData_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_titleLocKey = pUVar1;
  func_0x00018044ee10(&this->_titleLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->_descriptionLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_unlockRequirementsLocKey = pUVar1;
  func_0x00018044ee10(&this->_unlockRequirementsLocKey,pUVar1);
  return;
}


