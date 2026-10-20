// RVA 0x6e3e50


void Unlockables_Rewards_UnlockableRewardsHolder___ctor
               (Unlockables_Rewards_UnlockableRewardsHolder_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AUnlockableReward__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_AUnlockableReward__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AUnlockableReward>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AUnlockableReward>__ctor__);
  this->_rewards = __this_00;
  func_0x00018044ee10(&this->_rewards);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


