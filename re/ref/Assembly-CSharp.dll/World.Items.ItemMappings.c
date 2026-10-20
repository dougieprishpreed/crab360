// RVA 0x61a7a0


World_Items_ItemMappings_o * World_Items_ItemMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Items_ItemMappings_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._itemMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Items_ItemMappings_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x61a6d0


UnityEngine_Sprite_o *
World_Items_ItemMappings__GetItemIcon
          (World_Items_ItemMappings_o *__this,int32_t item,MethodInfo *method)

{
  World_Items_ItemMappings_ItemDefinitionMappingData_o *pWVar1;
  World_Items_ItemMappings_ItemDefinitionMappingData_o WStack_18;
  
  pWVar1 = World_Items_ItemMappings__GetItemData(&WStack_18,__this,item);
  return (pWVar1->fields).Icon;
}


// RVA 0x61a6f0


World_Items_AItem_o *
World_Items_ItemMappings__GetItemPrefab
          (World_Items_ItemMappings_o *__this,int32_t item,MethodInfo *method)

{
  World_Items_ItemMappings_ItemDefinitionMappingData_o *pWVar1;
  World_Items_ItemMappings_ItemDefinitionMappingData_o WStack_18;
  
  pWVar1 = World_Items_ItemMappings__GetItemData(&WStack_18,__this,item);
  return (pWVar1->fields).Prefab;
}


// RVA 0x61a5d0


World_Items_ItemMappings_ItemDefinitionMappingData_o *
World_Items_ItemMappings__GetItemData
          (World_Items_ItemMappings_ItemDefinitionMappingData_o *__return_storage_ptr__,
          World_Items_ItemMappings_o *__this,int32_t item,MethodInfo *method)

{
  World_Items_ItemMappings_DictionaryEItemToItemMapping_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_01;
  World_Items_ItemMappings_ItemDefinitionMappingData_o *pWVar5;
  int32_t aiStackX_18 [4];
  
  if (DAT_184bddebd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EItem__ItemMappings_ItemDefinitionMappingData>_TryGetValue__
                 );
    DAT_184bddebd = '\x01';
  }
  (__return_storage_ptr__->fields).Icon = (UnityEngine_Sprite_o *)0x0;
  (__return_storage_ptr__->fields).Prefab = (World_Items_AItem_o *)0x0;
  __this_00 = this->_itemMappings;
  if (__this_00 != (World_Items_ItemMappings_DictionaryEItemToItemMapping_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__ItemMappings_ItemDefinitionMappingData>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,item,
                       __return_storage_ptr__,
                       _Method_System_Collections_Generic_Dictionary<EItem__ItemMappings_ItemDefinitionMappingData>_TryGetValue__
                      );
    if (bVar2) {
      return __return_storage_ptr__;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_18[0] = item;
    uVar3 = func_0x00018044faf0(&World_Items_EItem_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_18);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___No_item_data_found_for___1_);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
    System_NotSupportedException___ctor(__this_01,pSVar4);
    uVar3 = func_0x00018044faf0(&Method_World_Items_ItemMappings_GetItemData__);
    FUN_18044fd80(__this_01,uVar3);
    pcVar1 = (code *)swi(3);
    pWVar5 = (World_Items_ItemMappings_ItemDefinitionMappingData_o *)(*pcVar1)();
    return pWVar5;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar5 = (World_Items_ItemMappings_ItemDefinitionMappingData_o *)(*pcVar1)();
  return pWVar5;
}


// RVA 0x61a370


World_Items_BasicFood_o *
World_Items_ItemMappings__GetBasicFoodPrefab
          (World_Items_ItemMappings_o *__this,int32_t foodType,int32_t rarity,MethodInfo *method)

{
  code *pcVar1;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar2;
  System_Type_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg1_00;
  System_String_o *pSVar6;
  System_NotSupportedException_o *pSVar7;
  World_Items_BasicFood_o *pWVar8;
  World_Items_ItemMappings_BasicFoodItemRarityMappings_o *__this_00;
  int32_t aiStackX_10 [2];
  
  uVar2 = _Method_General_RarityMapping<BasicFood>_GetForRarity__;
  if (foodType == 1) {
    __this_00 = this->_fruitFoodItemRarityMappings;
  }
  else if (foodType == 2) {
    __this_00 = this->_meatFoodItemRarityMappings;
  }
  else {
    if (foodType != 3) {
      pSVar3 = System_Object__GetType((Il2CppObject *)__this);
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Items_EFoodType_var);
      func_0x0001800021b0(_DAT_184bf8bd0);
      arg1 = System_Type__GetTypeFromHandle(handle);
      aiStackX_10[0] = foodType;
      uVar2 = func_0x00018044faf0(&World_Items_EFoodType_TypeInfo);
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_supported);
      pSVar6 = System_String__Format
                         (pSVar6,(Il2CppObject *)pSVar3,(Il2CppObject *)arg1,pIVar5);
      uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      pSVar7 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
      System_NotSupportedException___ctor(pSVar7,pSVar6);
      uVar2 = func_0x00018044faf0(&Method_World_Items_ItemMappings_GetBasicFoodPrefab__);
      FUN_18044fd80(pSVar7,uVar2);
      pcVar1 = (code *)swi(3);
      pWVar8 = (World_Items_BasicFood_o *)(*pcVar1)();
      return pWVar8;
    }
    __this_00 = this->_fishFoodItemRarityMappings;
  }
  if (__this_00 == (World_Items_ItemMappings_BasicFoodItemRarityMappings_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pWVar8 = (World_Items_BasicFood_o *)(*pcVar1)();
    return pWVar8;
  }
  if (rarity == 0) {
    return (__this_00->fields).super._common;
  }
  if (rarity != 1) {
    if (rarity == 2) {
      return (__this_00->fields).super._epic;
    }
    if (rarity != 3) {
      if (rarity == 4) {
        return (__this_00->fields).super._boss;
      }
      FUN_1800020b0();
      pSVar3 = System_Object__GetType((Il2CppObject *)__this_00);
      aiStackX_10[0] = rarity;
      uVar4 = func_0x00018044faf0(&General_ERarity_TypeInfo);
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
      arg1_00 = (Il2CppObject *)func_0x00018044faf0(&Str_ERarity);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)pSVar3,arg1_00,pIVar5)
      ;
      uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      pSVar7 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar4);
      System_NotSupportedException___ctor(pSVar7,pSVar6);
      FUN_18044fd80(pSVar7,uVar2);
      pcVar1 = (code *)swi(3);
      pWVar8 = (World_Items_BasicFood_o *)(*pcVar1)();
      return pWVar8;
    }
    return (__this_00->fields).super._legendary;
  }
  return (__this_00->fields).super._rare;
}


// RVA 0x61a4c0


World_Items_HpFood_o *
World_Items_ItemMappings__GetHpFoodPrefab
          (World_Items_ItemMappings_o *__this,int32_t foodType,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *pSVar3;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  World_Items_HpFood_o *pWVar7;
  System_NotSupportedException_o *__this_00;
  int32_t key;
  int32_t aiStackX_10 [2];
  int32_t aiStackY_20 [2];
  
  if (foodType == 1) {
    return this->_fruitHpFood;
  }
  if (foodType == 2) {
    return this->_meatHpFood;
  }
  if (foodType == 3) {
    return this->_fishHpFood;
  }
  pSVar3 = System_Object__GetType((Il2CppObject *)__this);
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Items_EFoodType_var);
  func_0x0001800021b0(_DAT_184bf8bd0);
  arg1 = System_Type__GetTypeFromHandle(handle);
  aiStackX_10[0] = foodType;
  uVar4 = func_0x00018044faf0(&World_Items_EFoodType_TypeInfo);
  pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
  pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_supported);
  pSVar6 = System_String__Format
                     (pSVar6,(Il2CppObject *)pSVar3,(Il2CppObject *)arg1,pIVar5);
  uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  pWVar7 = (World_Items_HpFood_o *)func_0x00018044fd60(uVar4);
  key = 0;
  System_NotSupportedException___ctor
            ((System_NotSupportedException_o *)pWVar7,pSVar6);
  pIVar5 = (Il2CppObject *)func_0x00018044faf0(&Method_World_Items_ItemMappings_GetHpFoodPrefab__);
  FUN_18044fd80();
  if (DAT_184bddebd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EItem__ItemMappings_ItemDefinitionMappingData>_TryGetValue__
                 );
    DAT_184bddebd = '\x01';
  }
  pWVar7->klass = (World_Items_HpFood_c *)0x0;
  pWVar7->monitor = (void *)0x0;
  if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[1].monitor !=
      (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__ItemMappings_ItemDefinitionMappingData>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar5[1].monitor,
                       key,(World_Items_ItemMappings_ItemDefinitionMappingData_o *)pWVar7,
                       _Method_System_Collections_Generic_Dictionary<EItem__ItemMappings_ItemDefinitionMappingData>_TryGetValue__
                      );
    if (bVar2) {
      return pWVar7;
    }
    pSVar3 = System_Object__GetType(pIVar5);
    aiStackY_20[0] = key;
    uVar4 = func_0x00018044faf0(&World_Items_EItem_TypeInfo);
    pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackY_20);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___No_item_data_found_for___1_);
    pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)pSVar3,pIVar5);
    uVar4 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar4);
    System_NotSupportedException___ctor(__this_00,pSVar6);
    uVar4 = func_0x00018044faf0(&Method_World_Items_ItemMappings_GetItemData__);
    FUN_18044fd80(__this_00,uVar4);
    pcVar1 = (code *)swi(3);
    pWVar7 = (World_Items_HpFood_o *)(*pcVar1)();
    return pWVar7;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar7 = (World_Items_HpFood_o *)(*pcVar1)();
  return pWVar7;
}


// RVA 0x61a710


void World_Items_ItemMappings___ctor(World_Items_ItemMappings_o *__this,MethodInfo *method)

{
  World_Items_ItemMappings_DictionaryEItemToItemMapping_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (World_Items_ItemMappings_DictionaryEItemToItemMapping_o *)
              func_0x00018044fd60(World_Items_ItemMappings_DictionaryEItemToItemMapping_TypeInfo);
  if (cRam0000000184bddec2 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EItem__ItemMappings_ItemDefinitionMappingData>__ctor__
                 );
    cRam0000000184bddec2 = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EItem__ItemMappings_ItemDefinitionMappingData>__ctor__);
  this->_itemMappings = __this_00;
  func_0x00018044ee10(&this->_itemMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


