// RVA 0x618600


void World_CarcinisationEffects_Effects_EggsHaveBoss_CarcinisationEffectData___ctor
               (World_CarcinisationEffects_Effects_EggsHaveBoss_CarcinisationEffectData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_minTimeBetweenBossSpawns = 3.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


