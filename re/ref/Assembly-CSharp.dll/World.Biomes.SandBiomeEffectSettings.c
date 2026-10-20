// RVA 0x64c170


UnityEngine_Vector2_o
World_Biomes_SandBiomeEffectSettings__get_MirageSpawnCooldownDuration
          (World_Biomes_SandBiomeEffectSettings_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_mirageSpawnCooldownDuration.fields;
}


// RVA 0x64c0f0


float World_Biomes_SandBiomeEffectSettings__CalculateMinTimeBetweenSizzlingVfx
                (World_Biomes_SandBiomeEffectSettings_o *__this,float intensity,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_intensityToMinTimeBetweenVfx;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,intensity);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x64c050


UnityEngine_Vector2_o
World_Biomes_SandBiomeEffectSettings__CalculateMinMaxSizzlingForCurrentHeatState
          (World_Biomes_SandBiomeEffectSettings_o *__this,float strength,float intensityVariation,
          MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pUVar1 = this->_intensityToMinNumSizzlings;
  if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar5 = UnityEngine_AnimationCurve__Evaluate(pUVar1,intensityVariation);
    pUVar1 = this->_intensityToMaxNumSizzlings;
    if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar6 = UnityEngine_AnimationCurve__Evaluate(pUVar1,intensityVariation);
      pUVar1 = this->_strengthToSizzlingMultiplier;
      if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar1,strength);
        UVar3.y = fVar7 * fVar6;
        UVar3.x = fVar5 * fVar7;
        return (UnityEngine_Vector2_o)UVar3;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x64c120


void World_Biomes_SandBiomeEffectSettings___ctor
               (World_Biomes_SandBiomeEffectSettings_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_maxActiveMirages = 3;
  this->_mirageReevaluationInterval = 2.0;
  this->_minDepthToSpawnMirage = 3;
  this->_mirageSpawnCooldownDuration.fields.x = 20.0;
  this->_mirageSpawnCooldownDuration.fields.y = 30.0;
  this->_mirageRevealBaseDistance = 10.0;
  this->_mirageFadeDuration = 1.0;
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


