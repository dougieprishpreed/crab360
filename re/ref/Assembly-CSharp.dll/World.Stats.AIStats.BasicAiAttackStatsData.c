// RVA 0x5f36c0


UnityEngine_Vector2Int_o
World_Stats_AIStats_BasicAiAttackStatsData__get_AggressivityApex
          (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return (UnityEngine_Vector2Int_o)this->_aggressivityApexDay.fields;
  }
  return (UnityEngine_Vector2Int_o)this->_aggressivityApexNight.fields;
}


// RVA 0x5f36f0


float World_Stats_AIStats_BasicAiAttackStatsData__get_AggressivityChance
                (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_aggressivityChanceDay;
  }
  return this->_aggressivityChanceNight;
}


// RVA 0x5f3730


float World_Stats_AIStats_BasicAiAttackStatsData__get_AttackRange
                (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_attackRangeDay;
  }
  return this->_attackRangeNight;
}


// RVA 0x5f3760


float World_Stats_AIStats_BasicAiAttackStatsData__get_BonusAttackScoreToPlayer
                (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_bonusAttackScoreToPlayerDay;
  }
  return this->_bonusAttackScoreToPlayerNight;
}


// RVA 0x5f3790


bool World_Stats_AIStats_BasicAiAttackStatsData__get_CanGiveUpPursuit
               (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  if (this->CanAttack == false) {
    return false;
  }
  return this->_canGiveUpOnPursuit;
}


// RVA 0x5f3830


UnityEngine_AnimationCurve_o *
World_Stats_AIStats_BasicAiAttackStatsData__get_WillingnessToGiveUp
          (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_willingnessToGiveUpDay;
  }
  return this->_willingnessToGiveUpNight;
}


// RVA 0x5f37d0


float World_Stats_AIStats_BasicAiAttackStatsData__get_DistanceToGiveUpCurveMultiplier
                (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_distanceToGiveUpCurveMultiplierDay;
  }
  return this->_distanceToGiveUpCurveMultiplierNight;
}


// RVA 0x5f3800


float World_Stats_AIStats_BasicAiAttackStatsData__get_FrequencyToReevaluateWillingnessToGiveUp
                (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_MinRegionArea;
}


// RVA 0x5f3820


float World_Stats_AIStats_BasicAiAttackStatsData__get_PostAttackTargetSpeedMultiplier
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_ShadowIntensity;
}


// RVA 0x5f3720


bool World_Stats_AIStats_BasicAiAttackStatsData__get_AllowCirclingAttackTargetPostAttack
               (System_Xml_XmlWriterSettings_o *__this,MethodInfo *method)

{
  return this->autoXmlDecl;
}


// RVA 0x5f37b0


UnityEngine_Vector2_o
World_Stats_AIStats_BasicAiAttackStatsData__get_DistanceRangeToCircleAttackTarget
          (UnityEngine_UIElements_ClampedDragger_T__o *__this,MethodInfo_5F37B0 *method)

{
  return (UnityEngine_Vector2_o)this->_startMousePosition_k__BackingField.fields;
}


// RVA 0x5f3550


void World_Stats_AIStats_BasicAiAttackStatsData___ctor
               (World_Stats_AIStats_BasicAiAttackStatsData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_aggressivityApexDay.fields = (UnityEngine_Vector2Int_Fields)0x1fffffff6;
  this->_aggressivityChanceDay = 1.0;
  this->_attackRangeDay = 15.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(1.5,0.0,5.0,1.0);
  this->_willingnessToGiveUpDay = pUVar1;
  func_0x00018044ee10(&this->_willingnessToGiveUpDay,pUVar1);
  this->_aggressivityApexNight.fields = (UnityEngine_Vector2Int_Fields)0x1fffffff6;
  this->_aggressivityChanceNight = 1.0;
  this->_attackRangeNight = 10.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(1.5,0.0,5.0,1.0);
  this->_willingnessToGiveUpNight = pUVar1;
  func_0x00018044ee10(&this->_willingnessToGiveUpNight,pUVar1);
  this->_distanceToGiveUpCurveMultiplierDay = 1.0;
  this->_frequencyToReevaluateWillingnessToGiveUp = 0.4;
  pUVar1 = UnityEngine_AnimationCurve__Linear(3.0,0.5,20.0,5.0);
  this->_distanceToTargetWillingnessToGiveUpMultiplier = pUVar1;
  func_0x00018044ee10(&this->_distanceToTargetWillingnessToGiveUpMultiplier);
  this->_distanceToGiveUpCurveMultiplierNight = 0.9;
  this->_postAttackTargetSpeedMultiplier = 0.8;
  this->_allowCirclingAttackTargetPostAttack = true;
  this->_maxTimeSinceReceivedAttackByTargetToRequireCircling = 20.0;
  this->_circleAttackTargetCirclingTime = 15.0;
  this->_distanceRangeToCircleAttackTarget.fields.x = 2.0;
  this->_distanceRangeToCircleAttackTarget.fields.y = 5.0;
  this->_allowGoDirectlyToAttackTargetPostAttack = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


