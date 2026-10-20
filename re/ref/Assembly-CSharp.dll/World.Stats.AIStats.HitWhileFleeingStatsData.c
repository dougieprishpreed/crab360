// RVA 0x603a80


UnityEngine_Vector2_o
World_Stats_AIStats_HitWhileFleeingStatsData__get_TimeoutInCaseOfBeingUnableToAttack
          (TMPro_TextContainer_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_pivot.fields;
}


// RVA 0x603930


void World_Stats_AIStats_HitWhileFleeingStatsData___ctor
               (World_Stats_AIStats_HitWhileFleeingStatsData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,5.0,0.6);
  this->baseChanceToHitWhileFleeing = pUVar1;
  func_0x00018044ee10(&this->baseChanceToHitWhileFleeing,pUVar1);
  this->_reevaluationTime = 0.5;
  this->_timeoutInCaseOfBeingUnableToAttack.fields.x = 3.0;
  this->_timeoutInCaseOfBeingUnableToAttack.fields.y = 5.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,5.0,0.6);
  this->_apexRankDifferenceMultiplier = pUVar1;
  func_0x00018044ee10(&this->_apexRankDifferenceMultiplier,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.2);
  this->_ownNormalizedHpRemainingMultiplier = pUVar1;
  func_0x00018044ee10(&this->_ownNormalizedHpRemainingMultiplier,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(1.0,2.0,4.0,0.5);
  this->_numSurroundingTargetsToFleeFromMultiplier = pUVar1;
  func_0x00018044ee10(&this->_numSurroundingTargetsToFleeFromMultiplier,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,3.0,8.0,0.2);
  this->_distanceToTargetMultiplier = pUVar1;
  func_0x00018044ee10(&this->_distanceToTargetMultiplier);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


