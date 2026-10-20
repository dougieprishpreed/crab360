// RVA 0x602f40


void World_Stats_AIStats_GeneralAiEntityStatsData___ctor
               (World_Stats_AIStats_GeneralAiEntityStatsData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_additionalSpeedDeltaWhenCharmed = 1.0;
  this->_apexRankDay = 0x32;
  this->_fieldOfViewDay = 40.0;
  this->_seekCoverMaxDistanceDay = 40.0;
  this->_apexRankNight = 0x32;
  this->_fieldOfViewNight = 40.0;
  this->_seekCoverMaxDistanceNight = 40.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


