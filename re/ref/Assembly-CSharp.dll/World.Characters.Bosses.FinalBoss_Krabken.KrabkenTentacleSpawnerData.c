// RVA 0x70e7d0


void World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData___ctor
               (World_Characters_Bosses_FinalBoss_Krabken_KrabkenTentacleSpawnerData_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_tentacleArchetypeToSpawn = 0x834;
  this->_chanceToSpawnTentacleAsAlpha = 0.2;
  this->_maxTentacles = 3;
  this->_maxTentaclesWithExtraTentaclesEffect = 5;
  this->_minTimeBetweenTentacleSpawning.fields.x = 3.0;
  this->_minTimeBetweenTentacleSpawning.fields.y = 6.0;
  this->_minTimeBetweenTentacleSpawningWithMoreTentaclesEffect.fields.x = 2.5;
  this->_minTimeBetweenTentacleSpawningWithMoreTentaclesEffect.fields.y = 5.0;
  this->_minTimeBetweenRespawningATentacleOnCollision = 1.0;
  this->_tentacleMinSpawnDistanceFromBoss = 4.0;
  this->_tentacleSpawnRangeFromPlayer.fields.x = 2.0;
  this->_tentacleSpawnRangeFromPlayer.fields.y = 7.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


