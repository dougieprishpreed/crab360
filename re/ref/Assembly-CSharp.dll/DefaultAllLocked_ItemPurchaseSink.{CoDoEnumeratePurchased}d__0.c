// RVA 0x7ec090


bool Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0__MoveNext
               (Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink__CoDoEnumeratePurchased_d__0_o
                *__this,MethodInfo *method)

{
  Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_o *pPVar1;
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_o *pPVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  if (this->__1__state == 0) {
    pPVar1 = this->__4__this;
    this->__1__state = -1;
    if ((pPVar1 == (Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_o *)0x0) ||
       (pPVar2 = (pPVar1->fields).super._onEnumerationCompleteCallback,
       pPVar2 == (Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_o *)0x0
       )) {
      FUN_18044fdc0(__this,(char)method);
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    (*(code *)(pPVar2->fields).super.super.invoke_impl)
              ((pPVar2->fields).super.super.method_code,1,(pPVar2->fields).super.super.method);
  }
  return false;
}


// RVA 0x7ec0d0


void Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0__System_Collections_IEnumerator_Reset
               (Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink__CoDoEnumeratePurchased_d__0_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


