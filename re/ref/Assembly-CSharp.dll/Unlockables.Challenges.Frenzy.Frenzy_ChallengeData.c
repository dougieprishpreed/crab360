// RVA 0x7c3130


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeData___ctor
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_playerCooldownModifierAdjustment = 0.75;
  this->_enemiesCooldownModifierAdjustment = 0.75;
  this->_enemiesHealthMultiplierAdjustment = 1.3;
  this->_enemiesSpeedMultiplierAdjustment = 1.2;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


