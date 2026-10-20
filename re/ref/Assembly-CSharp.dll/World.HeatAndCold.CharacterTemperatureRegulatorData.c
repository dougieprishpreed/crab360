// RVA 0x615760


void World_HeatAndCold_CharacterTemperatureRegulatorData___ctor
               (World_HeatAndCold_CharacterTemperatureRegulatorData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_freezingBuildupInterval = 0.1;
  this->_freezingBuildupAmount = 0.01;
  this->_freezingDecayInterval = 0.1;
  this->_freezingDecayAmount = 0.01;
  this->_freezingDamageInterval = 2.0;
  this->_freezingDamage = 3.0;
  this->_freezingKnockbackInterval = 0.2;
  this->_freezingKnockbackStrength = 500.0;
  this->_heatwaveBuildupInterval = 0.1;
  this->_heatwaveBuildupAmount = 0.01;
  this->_heatwaveDecayInterval = 0.1;
  this->_heatwaveDecayAmount = 0.01;
  this->_heatwaveDamageInterval = 2.0;
  this->_heatwaveDamage = 3.0;
  this->_soakBuildupInterval = 0.1;
  this->_soakBuildupAmount = 0.01;
  this->_soakDecayInterval = 0.1;
  this->_soakDecayAmount = 0.01;
  this->_opposingTemperatureRateMultiplier = 2.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


