// RVA 0x7ebee0


bool Purchasables_PlatformSinks_Steam_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0__MoveNext
               (Purchasables_PlatformSinks_Steam_ItemPurchaseSink__CoDoEnumeratePurchased_d__0_o
                *__this,MethodInfo *method)

{
  Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *__this_00;
  Purchasables_EPurchasableItem_array *pPVar1;
  Purchasables_PurchaseableDataMappings_o *__this_01;
  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_o *pPVar2;
  code *pcVar3;
  bool isPurchased;
  undefined1 uVar4;
  int32_t iVar5;
  Purchasables_PurchaseableData_o *pPVar6;
  uint uVar7;
  
  if (1 < (uint)this->__1__state) {
    return false;
  }
  this->__1__state = -1;
  __this_00 = this->__4__this;
  iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar5 != 2) {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (*(int *)&(Purchasables_EPurchasableItemExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Purchasables_EPurchasableItemExt_TypeInfo);
  }
  pPVar1 = Purchasables_EPurchasableItemExt_TypeInfo->static_fields->All;
  if (pPVar1 != (Purchasables_EPurchasableItem_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)pPVar1->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pPVar1->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar4;
      }
      iVar5 = pPVar1->m_Items[(int)uVar7];
      if (iVar5 != 0) {
        __this_01 = this->dataMappings;
        if (__this_01 == (Purchasables_PurchaseableDataMappings_o *)0x0) goto DAT_1807ec07c;
        pPVar6 = Purchasables_PurchaseableDataMappings__GetData(__this_01,iVar5);
        if (pPVar6 != (Purchasables_PurchaseableData_o *)0x0) {
          isPurchased = Steamworks_SteamApps__BIsDlcInstalled
                                  ((Steamworks_AppId_t_o)(pPVar6->fields)._steamId,(MethodInfo *)0x0
                                  );
          if (__this_00 == (Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *)0x0)
          goto DAT_1807ec07c;
          Purchasables_PlatformSinks_AItemPurchaseSink__SetIsPurchased
                    ((Purchasables_PlatformSinks_AItemPurchaseSink_o *)__this_00,iVar5,isPurchased);
        }
      }
    }
    if ((__this_00 != (Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *)0x0) &&
       (pPVar2 = (__this_00->fields).super._onEnumerationCompleteCallback,
       pPVar2 != (Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_o *)0x0
       )) {
      (*(code *)(pPVar2->fields).super.super.invoke_impl)
                ((pPVar2->fields).super.super.method_code,1,(pPVar2->fields).super.super.method);
      return false;
    }
  }
DAT_1807ec07c:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7ec110


void Purchasables_PlatformSinks_Steam_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0__System_Collections_IEnumerator_Reset
               (Purchasables_PlatformSinks_Steam_ItemPurchaseSink__CoDoEnumeratePurchased_d__0_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Purchasables_PlatformSinks_Steam_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


