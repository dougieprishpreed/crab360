// RVA 0x7ba4f0


bool Unlockables_Challenges_ChallengeTreeStructure__TryGetTierAssociatedToChallenge
               (Unlockables_Challenges_ChallengeTreeStructure_o *__this,int32_t challenge,
               Unlockables_Challenges_ChallengeTreeStructure_TierStructure_o **tier,
               MethodInfo *method)

{
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Unlockables_Challenges_ChallengeTreeStructure_TierStructure_o *pUVar4;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdef90 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ChallengeTreeStructure_TierStructure>_get_Item__
                 );
    cRam0000000184bdef90 = '\x01';
  }
  aiStackX_10[0] = 0;
  bVar2 = Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                    (__this,challenge,aiStackX_10);
  if (!bVar2) {
    *tier = (Unlockables_Challenges_ChallengeTreeStructure_TierStructure_o *)0x0;
    func_0x00018044ee10(tier,0);
    return false;
  }
  __this_00 = this->_tiers;
  if (__this_00 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0) {
    pUVar4 = (Unlockables_Challenges_ChallengeTreeStructure_TierStructure_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,aiStackX_10[0],
                        _Method_System_Collections_Generic_List<ChallengeTreeStructure_TierStructure>_get_Item__
                       );
    *tier = pUVar4;
    func_0x00018044ee10(tier,pUVar4);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7ba5b0


bool Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
               (Unlockables_Challenges_ChallengeTreeStructure_o *__this,int32_t challenge,
               int32_t *tierIndex,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EChallenge__o *__this_00;
  void *pvVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar5;
  Il2CppObject *pIVar6;
  uint uVar7;
  int index;
  
  if (cRam0000000184bdef91 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EChallenge>_Contains__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ChallengeTreeStructure_TierStructure>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ChallengeTreeStructure_TierStructure>_get_Item__
                 );
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bdef91 = '\x01';
  }
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedChallenges;
  if (__this_00 != (System_Collections_Generic_HashSet_EChallenge__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,challenge,
                       _Method_System_Collections_Generic_HashSet<EChallenge>_Contains__);
    if (bVar3) {
code_r0x0001807ba6d7:
      *tierIndex = -1;
      return false;
    }
    pSVar5 = this->_tiers;
    index = 0;
    if (pSVar5 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= index) goto code_r0x0001807ba6d7;
        pSVar5 = this->_tiers;
        if (pSVar5 == (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0
           ) break;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar5,index,
                            _Method_System_Collections_Generic_List<ChallengeTreeStructure_TierStructure>_get_Item__
                           );
        uVar7 = 0;
        if (pIVar6 == (Il2CppObject *)0x0) break;
        while( true ) {
          pvVar1 = pIVar6[1].monitor;
          if (pvVar1 == (void *)0x0) goto code_r0x0001807ba6e2;
          if ((int)*(uint *)((longlong)pvVar1 + 0x18) <= (int)uVar7) break;
          if (*(uint *)((longlong)pvVar1 + 0x18) <= uVar7) {
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar4;
          }
          if (*(int *)((longlong)pvVar1 + (longlong)(int)uVar7 * 4 + 0x20) == challenge) {
            *tierIndex = index;
            return true;
          }
          uVar7 = uVar7 + 1;
        }
        pSVar5 = this->_tiers;
        index = index + 1;
        if (pSVar5 == (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0
           ) break;
      }
    }
  }
code_r0x0001807ba6e2:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


