// RVA 0x64c810


void World_Biomes_SnowBiomeEffectSettings___ctor
               (World_Biomes_SnowBiomeEffectSettings_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_strengthBeforeKnockbackOccurs = 0.9;
  this->super._durationToIntensify = 5.0;
  this->super._durationToCalmDown = 3.0;
  this->super._durationRange.fields.x = 10.0;
  this->super._durationRange.fields.y = 60.0;
  this->super._cooldownBeforeReevaluationRange.fields.x = 5.0;
  this->super._cooldownBeforeReevaluationRange.fields.y = 30.0;
  this->super._evaluationInterval = 5.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,3.0,1.0);
  this->super._terrainDepthToOpacityCurve = pUVar1;
  func_0x00018044ee10(&this->super._terrainDepthToOpacityCurve);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


