// RVA 0x7011c0


bool World_Characters_Bosses_EBossExt__IsBabyBoss(int32_t boss,MethodInfo *method)

{
  return 4999 < boss;
}


// RVA 0x701210


int32_t World_Characters_Bosses_EBossExt__ToBossGroup(int32_t boss,MethodInfo *method)

{
  World_Characters_Bosses_BossTierData_BossGroupMappings_o *__this;
  World_Characters_Bosses_BossTierData_o *__this_00;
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
  GlobalGameDataHolder_o *pGVar9;
  int iVar10;
  Il2CppClass *pIVar11;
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
  undefined *puStack_30;
  
  puStack_30 = &UNK_18070121f;
  pGVar9 = GlobalGameDataHolder__get_Instance();
  if ((pGVar9 == (GlobalGameDataHolder_o *)0x0) ||
     (__this_00 = (pGVar9->fields)._bossTierData,
     __this_00 == (World_Characters_Bosses_BossTierData_o *)0x0)) {
    puStack_30 = &UNK_180701241;
    /*NullRef*/ THROW();
    return iVar4;
  }
  pWStackX_8 = __this_00;
  iStackX_10 = boss;
  if (cRam0000000184bde88b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_Add__,boss,0);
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
  if ((__this_00->fields)._reverseBossToBossGroupMappings ==
      (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0) {
    pSVar5 = (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)
             func_0x00018044fd60(System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TypeInfo);
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
               _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>__ctor__);
    (__this_00->fields)._reverseBossToBossGroupMappings = pSVar5;
    func_0x00018044ee10(&(__this_00->fields)._reverseBossToBossGroupMappings,pSVar5);
    __this = (__this_00->fields)._bossGroups;
    if (__this == (World_Characters_Bosses_BossTierData_BossGroupMappings_o *)0x0)
    goto code_r0x0001806fed7e;
    pIVar11 = 
    _Method_System_Collections_Generic_Dictionary<EBossGroup__BossTierData_BossGroup>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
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
      iVar10 = 0;
      if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x0001806fed94;
      while( true ) {
        pIVar11 = pIVar7[1].klass;
        if (pIVar11 == (Il2CppClass *)0x0) goto code_r0x0001806fed8f;
        iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo);
        if (iVar3 <= iVar10) break;
        pIVar11 = pIVar7[1].klass;
        if (pIVar11 == (Il2CppClass *)0x0) goto code_r0x0001806fed8a;
        key = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo,pIVar11,
                            iVar10);
        pSVar5 = (__this_00->fields)._reverseBossToBossGroupMappings;
        if (pSVar5 == (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0)
        goto code_r0x0001806fed84;
        System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,key,iVar4,
                   _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_Add__);
        iVar10 = iVar10 + 1;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EBossGroup__BossTierData_BossGroup>_Dispose__
               ,(MethodInfo *)pIVar11);
  }
  pSVar5 = (__this_00->fields)._reverseBossToBossGroupMappings;
  if (pSVar5 != (System_Collections_Generic_Dictionary_EBoss__EBossGroup__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,boss,
                       afStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EBoss__EBossGroup>_TryGetValue__
                      );
    if (bVar2) {
      return (int32_t)afStackX_20[0];
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this_00);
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


// RVA 0x701020


int32_t World_Characters_Bosses_EBossExt__GetAssociatedBabyBoss(int32_t boss,MethodInfo *method)

{
  World_Characters_Bosses_BossTierData_o *__this;
  code *pcVar1;
  int32_t iVar2;
  GlobalGameDataHolder_o *pGVar3;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_8 [8];
  
  if (boss != 0) {
    if (boss < 5000) {
      pGVar3 = GlobalGameDataHolder__get_Instance();
      if ((pGVar3 == (GlobalGameDataHolder_o *)0x0) ||
         (__this = (pGVar3->fields)._bossTierData,
         __this == (World_Characters_Bosses_BossTierData_o *)0x0)) {
        /*NullRef*/ THROW();
        return iVar2;
      }
      aiStackX_8[0] =
           World_Characters_Bosses_BossTierData__GetBossGroupForBoss(__this,boss);
      if (aiStackX_8[0] == 10) {
        return 5000;
      }
      if (aiStackX_8[0] != 0xb) {
        if (aiStackX_8[0] == 0xc) {
          return 0x1392;
        }
        if (aiStackX_8[0] != 0xd) {
          if (aiStackX_8[0] != 0xe) {
            arg1 = (Il2CppObject *)
                   func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,aiStackX_8);
            message = System_String__Format
                                (_Str___0___Unknown_boss_group___1__so_unable_to_find_baby,
                                 _Str_EBossExt,arg1);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            return 0;
          }
          return 0x13b0;
        }
        return 0x13a6;
      }
      return 0x139c;
    }
  }
  return boss;
}


// RVA 0x701250


void World_Characters_Bosses_EBossExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Bosses_EBossExt_StaticFields *pWVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  World_Characters_Bosses_EBoss_array *pWVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = World_Characters_Bosses_EBoss_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = World_Characters_Bosses_EBoss___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    World_Characters_Bosses_EBossExt_TypeInfo->static_fields->AllBosses =
         (World_Characters_Bosses_EBoss_array *)0x0;
  }
  else {
    pWVar7 = (World_Characters_Bosses_EBoss_array *)
             func_0x00018044ee30(pSVar6,World_Characters_Bosses_EBoss___TypeInfo);
    if (pWVar7 == (World_Characters_Bosses_EBoss_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    World_Characters_Bosses_EBossExt_TypeInfo->static_fields->AllBosses = pWVar7;
    pIVar5 = World_Characters_Bosses_EBoss___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,World_Characters_Bosses_EBoss___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pWVar3 = World_Characters_Bosses_EBossExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


