// RVA 0x7c26c0


void Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeData___ctor
               (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_numEvolutionChoices = 1;
  this->_chanceOfEvolutionUpgradeMultiplier = 0.3;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


