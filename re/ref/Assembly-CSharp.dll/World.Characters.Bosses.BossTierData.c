// RVA 0x6fee40


World_Characters_Bosses_BossTierData_o *
World_Characters_Bosses_BossTierData__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Characters_Bosses_BossTierData_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._bossTierData;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Characters_Bosses_BossTierData_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x6feb00


int32_t World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                  (World_Characters_Bosses_BossTierData_o *__this,int32_t boss,MethodInfo *method)

{
  World_Characters_Bosses_BossTierData_BossGroupMappings_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int32_t key;
  int32_t iVar4;
  System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *pSVar5;
  System_Type_o *arg0;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  System_NotImplementedException_o *__this_01;
  int iVar9;
  Il2CppClass *pIVar10;
  World_Characters_Bosses_BossTierData_o *pWStackX_8;
  int32_t iStackX_10;
  float afStackX_20 [2];
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  Il2CppObject *pIStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  pWStackX_8 = __this;
  iStackX_10 = boss;
  if (cRam0000000184bde88b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EBossGroup__BossTierData_BossGroup>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EBossGroup__BossTierData_BossGroup>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EBossGroup__BossTierData_BossGroup>_get_Value__
                 );
    cRam0000000184bde88b = '\x01';
  }
  afStackX_20[0] = 0.0;
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  if (this->_reverseBossToBossGroupMappings ==
      (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0) {
    pSVar5 = (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)
             func_0x00018044fd60(System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TypeInfo);
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
               _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>__ctor__);
    this->_reverseBossToBossGroupMappings = pSVar5;
    func_0x00018044ee10(&this->_reverseBossToBossGroupMappings,pSVar5);
    __this_00 = this->_bossGroups;
    if (__this_00 == (World_Characters_Bosses_BossTierData_BossGroupMappings_o *)0x0)
    goto code_r0x0001806fed7e;
    pIVar10 = 
    _Method_System_Collections_Generic_Dictionary<EBossGroup__BossTierData_BossGroup>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EBossGroup__BossTierData_BossGroup>_GetEnumerator__
              );
    auStack_80 = (undefined1  [8])auStack_58._0_8_;
    pvStack_78 = (void *)auStack_58._8_8_;
    pIStack_70 = pIStack_48;
    pIStack_68 = pIStack_40;
    uStack_60._0_4_ = iStack_38;
    uStack_60._4_4_ = uStack_34;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_80,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_MoveNext__
                        );
      pIVar7 = pIStack_68;
      if (!bVar2) break;
      iVar4 = (int32_t)pIStack_70;
      iVar9 = 0;
      if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x0001806fed94;
      while( true ) {
        pIVar10 = pIVar7[1].klass;
        if (pIVar10 == (Il2CppClass *)0x0) goto code_r0x0001806fed8f;
        iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo);
        if (iVar3 <= iVar9) break;
        pIVar10 = pIVar7[1].klass;
        if (pIVar10 == (Il2CppClass *)0x0) goto code_r0x0001806fed8a;
        key = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo,pIVar10,iVar9
                           );
        pSVar5 = this->_reverseBossToBossGroupMappings;
        if (pSVar5 == (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0)
        goto code_r0x0001806fed84;
        System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,key,iVar4,
                   _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_Add__);
        iVar9 = iVar9 + 1;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_Dispose__
               ,(MethodInfo *)pIVar10);
  }
  pSVar5 = this->_reverseBossToBossGroupMappings;
  if (pSVar5 != (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,boss,
                       afStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TryGetValue__
                      );
    if (bVar2) {
      return (int32_t)afStackX_20[0];
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pWStackX_8 = (World_Characters_Bosses_BossTierData_o *)CONCAT44(pWStackX_8._4_4_,boss);
    uVar6 = func_0x00018044faf0(&World_Characters_Bosses_EBoss_TypeInfo);
    pIVar7 = (Il2CppObject *)func_0x00018044ede0(uVar6,&pWStackX_8);
    pSVar8 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Missing_BossGroup_association_for___1_);
    pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,pIVar7);
    uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
    System_NotImplementedException___ctor(__this_01,pSVar8);
    uVar6 = func_0x00018044faf0(&Method_World_Characters_Bosses_BossTierData_GetBossGroupForBoss__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar1 = (code *)swi(3);
    iVar4 = (*pcVar1)();
    return iVar4;
  }
code_r0x0001806fed7e:
  FUN_18044fdc0();
code_r0x0001806fed84:
  FUN_18044fdc0();
code_r0x0001806fed8a:
  FUN_18044fdc0();
code_r0x0001806fed8f:
  FUN_18044fdc0();
code_r0x0001806fed94:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}


