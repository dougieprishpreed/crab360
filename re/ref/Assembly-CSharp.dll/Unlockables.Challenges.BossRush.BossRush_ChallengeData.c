// RVA 0x603eb0


float Unlockables_Challenges_BossRush_BossRush_ChallengeData__get_ProgressTimeBracketsMultiplier
                (Sirenix_OdinInspector_ButtonAttribute_o *__this,MethodInfo *method)

{
  return this->buttonAlignment;
}


// RVA 0x7b76e0


void Unlockables_Challenges_BossRush_BossRush_ChallengeData___ctor
               (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_progressNeededToLevelUpMultiplier = 0.5;
  this->_entityStatProgressionTimeMultiplier = 4.0;
  this->_entityStatProgressionValueMultiplier = 1.0;
  this->_progressTimeBracketsMultiplier = 4.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


