// RVA 0x7f5dc0


void ContextualDeathTips_ContextualDeathTipsBatch___ctor
               (ContextualDeathTips_ContextualDeathTipsBatch_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EContextualDeathTip__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_EContextualDeathTip__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EContextualDeathTip>__ctor__);
  this->_contextualDeathTips = __this_00;
  func_0x00018044ee10(&this->_contextualDeathTips);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


