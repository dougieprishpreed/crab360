// RVA 0x6ff860


void World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData___ctor
               (World_Characters_Bosses_SpiderCrabette_CobwebSpawnerData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_timeBetweenSpawns.fields.x = 5.0;
  this->_timeBetweenSpawns.fields.y = 10.0;
  this->_delayToRecheckIfCanDeployAfterFailing = 0.5;
  this->_minDistanceBetweenActiveWebs = 3.0;
  this->_maxNumCobwebsAllowed = 0x14;
  this->_cobwebExistDurationInsideOfBramble = 60.0;
  this->_cobwebExistDurationOutsideOfBramble = 15.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


