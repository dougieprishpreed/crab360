// RVA 0x7d81e0


System_Collections_IEnumerator_o *
Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink__CoDoEnumeratePurchased
          (Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_o *__this,
          Purchasables_PurchaseableDataMappings_o *dataMappings,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bdf113 == '\0') {
    il2cpp_init_metadata(&
                  Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_TypeInfo
                 );
    cRam0000000184bdf113 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x7d8250


bool Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink__TryOpenForPurchase
               (Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_o *__this,int32_t item,
               Purchasables_PurchaseableData_o *data,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = item;
  uVar3 = func_0x00018044faf0(&Purchasables_EPurchasableItem_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_PurchasablesSyncerRuntimeManager);
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Unable_to_open__1__for_purchase_on_this_platform_);
  pSVar4 = System_String__Format(pSVar4,arg0,arg1);
  uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
  System_NotImplementedException___ctor(__this_00,pSVar4);
  uVar3 = func_0x00018044faf0(&
                              Method_Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink_TryOpenForPurchase__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}


// RVA 0x7d82f0


void Purchasables_PlatformSinks_DefaultAllLocked_ItemPurchaseSink___ctor
               (Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EPurchasableItem__o *__this_00;
  
  __this_00 = (System_Collections_Generic_HashSet_EPurchasableItem__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EPurchasableItem>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_00,
             _Method_System_Collections_Generic_HashSet<EPurchasableItem>__ctor__);
  this->super._purchasedItems = __this_00;
  func_0x00018044ee10(&this->super._purchasedItems,__this_00);
  return;
}


