// RVA 0x7cf050


Tutorial_TutorialStepsInfoHolder_o *
Tutorial_TutorialStepsInfoHolder__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  Tutorial_TutorialStepsInfoHolder_o *pTVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._tutorialStepsInfoHolder;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pTVar3 = (Tutorial_TutorialStepsInfoHolder_o *)(*pcVar1)();
  return pTVar3;
}


// RVA 0x7cefc0


void Tutorial_TutorialStepsInfoHolder___ctor
               (Tutorial_TutorialStepsInfoHolder_o *__this,MethodInfo *method)

{
  Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *)
              func_0x00018044fd60(
                                 Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<ETutorialStep__TutorialStepInfoEntry>__ctor__);
  this->_tutorialStepsMappings = __this_00;
  func_0x00018044ee10(&this->_tutorialStepsMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


