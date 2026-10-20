// RVA 0x627670


void World_MapGeneration_MapGenerationConfigData___ctor
               (World_MapGeneration_MapGenerationConfigData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_numSquaresOfSafetyAroundStartingArea.fields =
       (UnityEngine_Vector2Int_Fields)0x600000002;
  this->_heatRedistributionPower = 1.0;
  this->_humidityRedistributionPower = 1.0;
  this->_heatPerlinNoiseScaleModifier = 100.0;
  this->_humidityPerlinNoiseScaleModifier = 120.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


