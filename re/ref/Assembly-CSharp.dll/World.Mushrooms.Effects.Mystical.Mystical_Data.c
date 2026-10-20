// RVA 0x5f2f20


int32_t World_Mushrooms_Effects_Mystical_Mystical_Data__get_AbilityToIncreaseBy
                  (BezierSolution_BezierAttachment_o *__this,MethodInfo *method)

{
  return this->m_updateRotation;
}


// RVA 0x609070


void World_Mushrooms_Effects_Mystical_Mystical_Data___ctor
               (World_Mushrooms_Effects_Mystical_Mystical_Data_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  bool bVar1;
  
  bVar1 = DAT_184bdde2d == '\0';
  this->_physicalToIncreaseBy = 1;
  this->_abilityToIncreaseBy = 1;
  this->_socialToIncreaseBy = 1;
  if (bVar1) {
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    DAT_184bdde2d = '\x01';
  }
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  this->super._minPressureToAppear =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestPossibleDifficulty;
  this->super._canAppearInTutorialRuns = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


