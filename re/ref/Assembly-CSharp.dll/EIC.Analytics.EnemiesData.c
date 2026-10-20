// RVA 0x8101f0


void EIC_Analytics_EnemiesData___ctor
               (EIC_Analytics_EnemiesData_o *__this,int32_t archetype,int32_t enemyRank,
               MethodInfo *method)

{
  System_Collections_Generic_List_DamageToPlayerData__o *__this_00;
  System_Collections_Generic_List_DamageFromPlayerData__o *__this_01;
  System_Collections_Generic_Dictionary_string__DamageFromPlayerData__o *__this_02;
  System_Collections_Generic_Dictionary_string__DamageToPlayerData__o *__this_03;
  System_String_o *pSVar1;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,enemyRank);
  if (cRam0000000184bdf317 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>__ctor__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyRank_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageToPlayerData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageFromPlayerData>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<DamageFromPlayerData>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<DamageToPlayerData>_TypeInfo);
    il2cpp_init_metadata(&Str__);
    cRam0000000184bdf317 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DamageToPlayerData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<DamageToPlayerData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<DamageToPlayerData>__ctor__);
  this->DamageToPlayer = __this_00;
  func_0x00018044ee10(&this->DamageToPlayer,__this_00);
  __this_01 = (System_Collections_Generic_List_DamageFromPlayerData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<DamageFromPlayerData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<DamageFromPlayerData>__ctor__);
  this->DamageFromPlayer = __this_01;
  func_0x00018044ee10(&this->DamageFromPlayer,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_string__DamageFromPlayerData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>__ctor__);
  this->_damageFromPlayerMappings = __this_02;
  func_0x00018044ee10(&this->_damageFromPlayerMappings,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_string__DamageToPlayerData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>__ctor__);
  this->_damageToPlayerMappings = __this_03;
  func_0x00018044ee10(&this->_damageToPlayerMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  SStack_58.klass = (System_Enum_c *)World_Characters_Enemies_EEnemyArchetype_TypeInfo;
  SStack_58.monitor = (void *)0xffffffffffffffff;
  iStack_48 = archetype;
  pSVar1 = System_Enum__ToString(&SStack_58);
  this->Archetype = pSVar1;
  func_0x00018044ee10(&__this->fields);
  SStack_40.klass = (System_Enum_c *)World_Characters_Enemies_EEnemyRank_TypeInfo;
  SStack_40.monitor = (void *)0xffffffffffffffff;
  iStack_30 = enemyRank;
  pSVar1 = System_Enum__ToString(&SStack_40);
  this->EnemyRank = pSVar1;
  func_0x00018044ee10(&this->EnemyRank,pSVar1);
  pSVar1 = System_String__Concat
                     (this->Archetype,_Str__,this->EnemyRank,(MethodInfo *)0x0
                     );
  this->Archetype = pSVar1;
  func_0x00018044ee10(&__this->fields,pSVar1);
  return;
}


// RVA 0x80fdd0


EIC_Analytics_DamageFromPlayerData_o *
EIC_Analytics_EnemiesData__GetDamageFromPlayer
          (EIC_Analytics_EnemiesData_o *__this,System_String_o *playerAttack,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  System_Collections_Generic_List_DamageFromPlayerData__o *__this_00;
  EIC_Analytics_DamageFromPlayerData_array *pEVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  EIC_Analytics_DamageFromPlayerData_o *pEVar8;
  MethodInfo *method_00;
  EIC_Analytics_DamageFromPlayerData_o *pEStackX_8;
  
  if (cRam0000000184bdf318 == '\0') {
    il2cpp_init_metadata(&EIC_Analytics_DamageFromPlayerData_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageFromPlayerData>_Add__);
    cRam0000000184bdf318 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_damageFromPlayerMappings;
  pEStackX_8 = (EIC_Analytics_DamageFromPlayerData_o *)0x0;
  if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    method_00 = (MethodInfo *)&pEStackX_8;
    bVar7 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar3,(Il2CppObject *)playerAttack,(Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TryGetValue__
                      );
    if (bVar7) {
      return pEStackX_8;
    }
    pEVar8 = (EIC_Analytics_DamageFromPlayerData_o *)
             func_0x00018044fd60(EIC_Analytics_DamageFromPlayerData_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pEVar8,
               (System_Type_o *)0x0,method_00);
    (pEVar8->fields).PlayerAttack = playerAttack;
    func_0x00018044ee10(&pEVar8->fields,playerAttack);
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_damageFromPlayerMappings;
    pEStackX_8 = pEVar8;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar3,(Il2CppObject *)playerAttack,(Il2CppObject *)pEVar8,
                 _Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_set_Item__
                );
      lVar6 = _Method_System_Collections_Generic_List<DamageFromPlayerData>_Add__;
      __this_00 = this->DamageFromPlayer;
      if (__this_00 != (System_Collections_Generic_List_DamageFromPlayerData__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pEVar4 = (__this_00->fields)._items;
        if (pEVar4 != (EIC_Analytics_DamageFromPlayerData_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if ((uint)pEVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)pEStackX_8,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            return pEStackX_8;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pEVar4->max_length) {
            pEVar4->m_Items[(int)uVar2] = pEStackX_8;
            func_0x00018044ee10(pEVar4->m_Items + (int)uVar2);
            return pEStackX_8;
          }
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          pEVar8 = (EIC_Analytics_DamageFromPlayerData_o *)(*pcVar5)();
          return pEVar8;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pEVar8 = (EIC_Analytics_DamageFromPlayerData_o *)(*pcVar5)();
  return pEVar8;
}


// RVA 0x80ff30


EIC_Analytics_DamageToPlayerData_o *
EIC_Analytics_EnemiesData__GetDamageToPlayer
          (EIC_Analytics_EnemiesData_o *__this,System_String_o *enemyAttack,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  System_Collections_Generic_List_DamageToPlayerData__o *__this_00;
  EIC_Analytics_DamageToPlayerData_array *pEVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  EIC_Analytics_DamageToPlayerData_o *pEVar8;
  MethodInfo *method_00;
  EIC_Analytics_DamageToPlayerData_o *pEStackX_8;
  
  if (cRam0000000184bdf319 == '\0') {
    il2cpp_init_metadata(&EIC_Analytics_DamageToPlayerData_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageToPlayerData>_Add__);
    cRam0000000184bdf319 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_damageToPlayerMappings;
  pEStackX_8 = (EIC_Analytics_DamageToPlayerData_o *)0x0;
  if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    method_00 = (MethodInfo *)&pEStackX_8;
    bVar7 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar3,(Il2CppObject *)enemyAttack,(Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TryGetValue__
                      );
    if (bVar7) {
      return pEStackX_8;
    }
    pEVar8 = (EIC_Analytics_DamageToPlayerData_o *)
             func_0x00018044fd60(EIC_Analytics_DamageToPlayerData_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pEVar8,
               (System_Type_o *)0x0,method_00);
    (pEVar8->fields).EnemyAttack = enemyAttack;
    func_0x00018044ee10(&pEVar8->fields,enemyAttack);
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->_damageToPlayerMappings;
    pEStackX_8 = pEVar8;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar3,(Il2CppObject *)enemyAttack,(Il2CppObject *)pEVar8,
                 _Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_set_Item__
                );
      lVar6 = _Method_System_Collections_Generic_List<DamageToPlayerData>_Add__;
      __this_00 = this->DamageToPlayer;
      if (__this_00 != (System_Collections_Generic_List_DamageToPlayerData__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pEVar4 = (__this_00->fields)._items;
        if (pEVar4 != (EIC_Analytics_DamageToPlayerData_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if ((uint)pEVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)pEStackX_8,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            return pEStackX_8;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pEVar4->max_length) {
            pEVar4->m_Items[(int)uVar2] = pEStackX_8;
            func_0x00018044ee10(pEVar4->m_Items + (int)uVar2);
            return pEStackX_8;
          }
          FUN_18044fdb0();
          pcVar5 = (code *)swi(3);
          pEVar8 = (EIC_Analytics_DamageToPlayerData_o *)(*pcVar5)();
          return pEVar8;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pEVar8 = (EIC_Analytics_DamageToPlayerData_o *)(*pcVar5)();
  return pEVar8;
}


// RVA 0x810140


float EIC_Analytics_EnemiesData__GetTotalAggregatedDamageToPlayer
                (EIC_Analytics_EnemiesData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DamageToPlayerData__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  float fVar4;
  
  pSVar1 = this->DamageToPlayer;
  index = 0;
  this->TotalAggregatedDamageToPlayer = 0.0;
  while (pSVar1 != (System_Collections_Generic_List_DamageToPlayerData__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return this->TotalAggregatedDamageToPlayer;
    }
    pSVar1 = this->DamageToPlayer;
    if ((pSVar1 == (System_Collections_Generic_List_DamageToPlayerData__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<DamageToPlayerData>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
    index = index + 1;
    this->TotalAggregatedDamageToPlayer =
         *(float *)&pIVar3[1].monitor + this->TotalAggregatedDamageToPlayer;
    pSVar1 = this->DamageToPlayer;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x810090


float EIC_Analytics_EnemiesData__GetTotalAggregatedDamageFromPlayer
                (EIC_Analytics_EnemiesData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DamageFromPlayerData__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  float fVar4;
  
  pSVar1 = this->DamageFromPlayer;
  index = 0;
  this->TotalAggregatedDamageFromPlayer = 0.0;
  while (pSVar1 != (System_Collections_Generic_List_DamageFromPlayerData__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return this->TotalAggregatedDamageFromPlayer;
    }
    pSVar1 = this->DamageFromPlayer;
    if ((pSVar1 == (System_Collections_Generic_List_DamageFromPlayerData__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<DamageFromPlayerData>_get_Item__
                           ), pIVar3 == (Il2CppObject *)0x0)) break;
    index = index + 1;
    this->TotalAggregatedDamageFromPlayer =
         *(float *)&pIVar3[1].monitor + this->TotalAggregatedDamageFromPlayer;
    pSVar1 = this->DamageFromPlayer;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


