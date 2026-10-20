// RVA 0x6404b0


UnityEngine_Vector2_o
World_Biomes_ABiomeEffectSettings__get_CooldownBeforeReevaluationRange
          (Unity_VisualScripting_Graph_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_pan_k__BackingField.fields;
}


// RVA 0x640430


void World_Biomes_ABiomeEffectSettings___ctor
               (World_Biomes_ABiomeEffectSettings_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_durationToIntensify = 5.0;
  this->_durationToCalmDown = 3.0;
  this->_durationRange.fields.x = 10.0;
  this->_durationRange.fields.y = 60.0;
  this->_cooldownBeforeReevaluationRange.fields.x = 5.0;
  this->_cooldownBeforeReevaluationRange.fields.y = 30.0;
  this->_evaluationInterval = 5.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,3.0,1.0);
  this->_terrainDepthToOpacityCurve = pUVar1;
  func_0x00018044ee10(&this->_terrainDepthToOpacityCurve);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


