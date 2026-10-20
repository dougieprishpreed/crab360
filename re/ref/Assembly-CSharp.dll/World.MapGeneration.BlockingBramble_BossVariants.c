// RVA 0x625590


UnityEngine_RuleTile_o *
World_MapGeneration_BlockingBramble_BossVariants__GetRuleTile
          (World_MapGeneration_BlockingBramble_BossVariants_o *__this,int32_t bossGroup,
          MethodInfo *method)

{
  World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
  *pWVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *arg1;
  System_String_o *message;
  UnityEngine_RuleTile_o *pUVar4;
  UnityEngine_RuleTile_o *pUStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bddfd0 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_TryGetValue__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_get_Item__);
    il2cpp_init_metadata(&World_Characters_Bosses_EBossGroup_TypeInfo);
    il2cpp_init_metadata(&Str_BlockingBramble_BossVariants);
    il2cpp_init_metadata(&Str___0___Unable_to_find_matching_ruletile_associated_with__1___);
    cRam0000000184bddfd0 = '\x01';
  }
  pWVar1 = this->_bossArchetypeToBlockingBrambleMappings;
  pUStackX_8 = (UnityEngine_RuleTile_o *)0x0;
  if (pWVar1 == (World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
                 *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_RuleTile_o *)(*pcVar2)();
    return pUVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,bossGroup,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_TryGetValue__
                    );
  if (bVar3) {
    return pUStackX_8;
  }
  aiStackX_10[0] = bossGroup;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,aiStackX_10);
  message = System_String__Format
                      (_Str___0___Unable_to_find_matching_ruletile_associated_with__1___,
                       _Str_BlockingBramble_BossVariants,arg1);
  UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  pWVar1 = this->_bossArchetypeToBlockingBrambleMappings;
  if (pWVar1 != (World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
                 *)0x0) {
    pUVar4 = (UnityEngine_RuleTile_o *)
             System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,10,
                        _Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_get_Item__
                       );
    return pUVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_RuleTile_o *)(*pcVar2)();
  return pUVar4;
}


