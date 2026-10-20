// RVA 0x7eb5c0


System_Collections_IEnumerator_o *
Purchasables_PlatformSinks_Steam_ItemPurchaseSink__CoDoEnumeratePurchased
          (Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *__this,
          Purchasables_PurchaseableDataMappings_o *dataMappings,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bdf114 == '\0') {
    il2cpp_init_metadata(&
                  Purchasables_PlatformSinks_Steam_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_TypeInfo
                 );
    cRam0000000184bdf114 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 Purchasables_PlatformSinks_Steam_ItemPurchaseSink_<CoDoEnumeratePurchased>d__0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  __this_00[2].klass = (System_Collections_IEnumerator_c *)dataMappings;
  func_0x00018044ee10(__this_00 + 2,dataMappings);
  return __this_00;
}


// RVA 0x7eb650


bool Purchasables_PlatformSinks_Steam_ItemPurchaseSink__TryOpenForPurchase
               (Purchasables_PlatformSinks_Steam_ItemPurchaseSink_o *__this,int32_t item,
               Purchasables_PurchaseableData_o *data,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  System_String_o *pSVar3;
  System_String_o *message;
  uint32_t auStackX_18 [4];
  
  if (data != (Purchasables_PurchaseableData_o *)0x0) {
    auStackX_18[0] = (data->fields)._steamId;
    pSVar3 = System_UInt32__ToString((uint32_t)auStackX_18);
    pSVar3 = System_String__Concat
                       (_Str_steam___openurl_https___store_steampowered_com_app_,pSVar3);
    message = System_String__Concat(_Str_Opening__,pSVar3);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    PlatformUtils__OpenUrlSafely(pSVar3);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


