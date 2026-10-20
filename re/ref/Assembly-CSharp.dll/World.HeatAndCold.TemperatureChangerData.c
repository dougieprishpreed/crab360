// RVA 0x61f600


int32_t World_HeatAndCold_TemperatureChangerData__GetChangeType
                  (World_HeatAndCold_TemperatureChangerData_o *__this,bool isDaytime,
                  MethodInfo *method)

{
  if (isDaytime) {
    return this->_changeTypeDaytime;
  }
  return this->_changeTypeNighttime;
}


// RVA 0x61f630


float World_HeatAndCold_TemperatureChangerData__GetTemperatureChangeRateMultiplier
                (World_HeatAndCold_TemperatureChangerData_o *__this,bool isDaytime,
                MethodInfo *method)

{
  if (isDaytime) {
    return this->_changeRateMultiplierDaytime;
  }
  return this->_changeRateMultiplierNighttime;
}


// RVA 0x61f610


float World_HeatAndCold_TemperatureChangerData__GetSoakChangeRateMultiplier
                (World_HeatAndCold_TemperatureChangerData_o *__this,bool isDaytime,
                bool *reduceRainEffect,MethodInfo *method)

{
  if (!isDaytime) {
    *reduceRainEffect = this->_reduceRainEffectNighttime;
    return this->_soakChangeRateMultiplierNighttime;
  }
  *reduceRainEffect = this->_reduceRainEffectDaytime;
  return this->_soakChangeRateMultiplierDaytime;
}


// RVA 0x61f640


void World_HeatAndCold_TemperatureChangerData___ctor
               (World_HeatAndCold_TemperatureChangerData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_changeRateMultiplierDaytime = 1.0;
  this->_changeRateMultiplierNighttime = 1.0;
  this->_soakChangeRateMultiplierDaytime = 1.0;
  this->_soakChangeRateMultiplierNighttime = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


