// RVA 0xfec6a0


void IKVM_Reflection_Reader_TypeParameterType__ToString
               (Sirenix_Utilities_GlobalConfig_T__o *__this,MethodInfo_FEC6A0 *method)

{
                                          (*(__this->klass->vtable)._6_OnConfigInstanceFirstAccessed.methodPtr)
            (__this,(__this->klass->vtable)._6_OnConfigInstanceFirstAccessed.method);
  return;
}


// RVA 0x1ffd430


void MoreMountains_Tools_MMPeriodicExecution__Update
               (MoreMountains_Tools_MMPeriodicExecution_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  MoreMountains_Tools_MMPeriodicExecution_c *pMVar2;
  float fVar3;
  
  fVar3 = UnityEngine_Time__get_time();
  fVar3 = fVar3 - this->_lastUpdateAt;
  pfVar1 = &this->_currentInterval;
  if (*pfVar1 <= fVar3 && fVar3 != *pfVar1) {
    __this_00 = this->OnRandomInterval;
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
    fVar3 = UnityEngine_Time__get_time();
    pMVar2 = __this->klass;
    this->_lastUpdateAt = fVar3;
                                            (*(pMVar2->vtable)._6_DetermineNewInterval.methodPtr)
              (__this,(pMVar2->vtable)._6_DetermineNewInterval.method);
    return;
  }
  return;
}


// RVA 0x1ffd400


void MoreMountains_Tools_MMPeriodicExecution__DetermineNewInterval
               (MoreMountains_Tools_MMPeriodicExecution_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    (this->RandomIntervalDuration.fields.x,
                     this->RandomIntervalDuration.fields.y);
  this->_currentInterval = fVar1;
  return;
}


// RVA 0x1ffd490


void MoreMountains_Tools_MMPeriodicExecution___ctor
               (MoreMountains_Tools_MMPeriodicExecution_o *__this,MethodInfo *method)

{
  this->RandomIntervalDuration.fields.x = 1.0;
  this->RandomIntervalDuration.fields.y = 3.0;
  return;
}


