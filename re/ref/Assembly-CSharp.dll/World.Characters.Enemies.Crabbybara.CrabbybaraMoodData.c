// RVA 0x727e00


int32_t World_Characters_Enemies_Crabbybara_CrabbybaraMoodData__CalculateMood
                  (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *__this,
                  float enragementMeter,MethodInfo *method)

{
  if (this->_enragementForEnraged <= enragementMeter) {
    return 4;
  }
  if (enragementMeter < this->_enragementForAngry) {
    if (enragementMeter < this->_enragementForAnnoyed) {
      return (int32_t)(this->_enragementForNeutral <= enragementMeter);
    }
    return 2;
  }
  return 3;
}


// RVA 0x727de0


float World_Characters_Enemies_Crabbybara_CrabbybaraMoodData__CalculateAttackStartedIncrease
                (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *__this,float distance,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_attackStartedIncreaseAnimCurve;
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
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,distance);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x727dc0


float World_Characters_Enemies_Crabbybara_CrabbybaraMoodData__CalculateAttackHitIncrease
                (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *__this,
                float normalizedDamageTaken,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_attackHitAnimCurve;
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
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,normalizedDamageTaken);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x727e30


void World_Characters_Enemies_Crabbybara_CrabbybaraMoodData___ctor
               (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_enragementForNeutral = 5.0;
  this->_enragementForAnnoyed = 10.0;
  this->_enragementForAngry = 15.0;
  this->_enragementForEnraged = 20.0;
  this->_cappedEnragement = 30.0;
  this->_decayTimeInterval = 5.0;
  this->_decayAmount = 1.0;
  this->_moveToWhenAnnoyedReevaluateFrequency = 0.5;
  this->_stoppingDistanceToAggroTargetWhenAnnoyed = 10.0;
  this->_stoppingDistanceToAggroTargetWhenAngry = 5.0;
  this->_maxDistanceToAccountForViolence = 20.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,5.0,10.0,2.0);
  this->_attackStartedIncreaseAnimCurve = pUVar1;
  func_0x00018044ee10(&this->_attackStartedIncreaseAnimCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,10.0,10.0,4.0);
  this->_attackHitAnimCurve = pUVar1;
  func_0x00018044ee10(&this->_attackHitAnimCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,2.0,0.5,15.0);
  this->_damageOnOwnerAnimCurve = pUVar1;
  func_0x00018044ee10(&this->_damageOnOwnerAnimCurve);
  this->_aiAggroMultiplier = 2.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


