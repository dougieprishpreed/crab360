// RVA 0x2087670


void MoreMountains_TopDownEngine_AIDecisionTimeSinceStart__Initialization
               (MoreMountains_TopDownEngine_AIDecisionTimeSinceStart_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  this->_startTime = fVar1;
  return;
}


// RVA 0x2087640


bool MoreMountains_TopDownEngine_AIDecisionTimeSinceStart__EvaluateTime
               (MoreMountains_TopDownEngine_AIDecisionTimeSinceStart_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  return this->AfterTime <= fVar1 - this->_startTime;
}


