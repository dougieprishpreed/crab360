// RVA 0x20d1e20


float MoreMountains_TopDownEngine_TypedDamage__get_DamageCaused
                (MoreMountains_TopDownEngine_TypedDamage_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  
  iVar1 = UnityEngine_Time__get_frameCount();
  if (iVar1 != this->_lastRandomFrame) {
    fVar2 = UnityEngine_Random__Range
                      (this->MinDamageCaused,this->MaxDamageCaused);
    this->_lastRandomValue = fVar2;
    iVar1 = UnityEngine_Time__get_frameCount();
    this->_lastRandomFrame = iVar1;
  }
  return this->_lastRandomValue;
}


// RVA 0x20d1de0


void MoreMountains_TopDownEngine_TypedDamage___ctor
               (MoreMountains_TopDownEngine_TypedDamage_o *__this,MethodInfo *method)

{
  this->MinDamageCaused = 10.0;
  this->MaxDamageCaused = 10.0;
  this->IsDodgeable = true;
  this->ForcedConditionDuration = 3.0;
  this->MovementMultiplier = 0.5;
  this->MovementMultiplierDuration = 2.0;
  this->_lastRandomFrame = -1000;
  return;
}


