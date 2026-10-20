// RVA 0x7f6290


bool Cosmetics_CosmeticDataLinkedEvolution__DoesPassConstraints
               (Cosmetics_CosmeticDataLinkedEvolution_o *__this,MethodInfo *method)

{
  World_Evolutions_Constraints_AConstraint_o *pWVar1;
  World_Evolutions_Constraints_AConstraint_c *pWVar2;
  undefined1 uVar3;
  
  if (this->_unlockRequirement == (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    return true;
  }
  pWVar1 = this->_unlockRequirement;
  pWVar2 = pWVar1->klass;
                                          uVar3 = (*(pWVar2->vtable)._5_unknown.methodPtr)(pWVar1,0,(pWVar2->vtable)._5_unknown.method);
  return (bool)uVar3;
}


// RVA 0x7f62c0


bool Cosmetics_CosmeticDataLinkedEvolution__IsGatedByAchievement
               (Cosmetics_CosmeticDataLinkedEvolution_o *__this,int32_t *gatingAchievement,
               MethodInfo *method)

{
  World_Evolutions_Constraints_AConstraint_o *pWVar1;
  World_Evolutions_Constraints_AConstraint_c *pWVar2;
  undefined1 uVar3;
  
  if (this->_unlockRequirement != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    pWVar1 = this->_unlockRequirement;
    pWVar2 = pWVar1->klass;
                                            uVar3 = (*(pWVar2->vtable)._7_TryGetGatedByAchievement.methodPtr)
                      (pWVar1,gatingAchievement,(pWVar2->vtable)._7_TryGetGatedByAchievement.method)
    ;
    return (bool)uVar3;
  }
  *gatingAchievement = 0;
  return false;
}


// RVA 0x7f62f0


bool Cosmetics_CosmeticDataLinkedEvolution__TryGetLinkedPurchaseableItem
               (Cosmetics_CosmeticDataLinkedEvolution_o *__this,int32_t *purchasableItem,
               MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Constraints_AConstraint_o *pWVar2;
  World_Evolutions_Constraints_AConstraint_o *pWVar3;
  
  if (this->_unlockRequirement != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    pWVar2 = this->_unlockRequirement;
    pWVar3 = (World_Evolutions_Constraints_AConstraint_o *)0x0;
    if ((World_Evolutions_Constraints_HasPurchasedItem_Constraint_c *)pWVar2->klass ==
        World_Evolutions_Constraints_HasPurchasedItem_Constraint_TypeInfo) {
      pWVar3 = pWVar2;
    }
    if (pWVar3 != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
      iVar1 = *(int *)&pWVar3[1].klass;
      *purchasableItem = iVar1;
      return iVar1 != 0;
    }
  }
  *purchasableItem = 0;
  return false;
}


// RVA 0x7f6370


void Cosmetics_CosmeticDataLinkedEvolution___ctor
               (Cosmetics_CosmeticDataLinkedEvolution_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  
  __this_00 = (UnityEngine_Localization_LocalizedString_o *)
              func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(__this_00);
  this->_titleLocKey = __this_00;
  func_0x00018044ee10(&this->_titleLocKey);
  __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(World_Evolutions_Constraints_HasPurchasedItem_Constraint_TypeInfo)
  ;
  ExampleSceneManagerController_<>c___ctor(__this_01);
  this->_unlockRequirement = (World_Evolutions_Constraints_AConstraint_o *)__this_01;
  func_0x00018044ee10(&this->_unlockRequirement,__this_01);
  return;
}


