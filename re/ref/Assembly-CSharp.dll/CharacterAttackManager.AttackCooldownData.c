// RVA 0x6b2980


float World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData__get_NormalizedCooldownTime
                (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                 *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->IsPaused != false) {
    return this->_frozenNormalizedTime;
  }
  if (0.0 < this->TimeWhenWeCanNextUse) {
    fVar1 = UnityEngine_Time__get_time();
    if (fVar1 < this->TimeWhenWeCanNextUse) {
      fVar1 = (fVar1 - this->LastUsedTime) /
              (this->TimeWhenWeCanNextUse - this->LastUsedTime);
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      else if (1.0 < fVar1) {
        return 1.0;
      }
      return fVar1;
    }
  }
  return 1.0;
}


// RVA 0x6b28f0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData___ctor
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                *__this,float lastUsedTime,float timeWhenWeCanNextUse,bool isGlobalCooldown,
               bool isPaused,MethodInfo *method)

{
  float fVar1;
  
  this->LastUsedTime = lastUsedTime;
  this->TimeWhenWeCanNextUse = timeWhenWeCanNextUse;
  this->IsGlobalCooldown = isGlobalCooldown;
  this->_frozenNormalizedTime = 0.0;
  this->IsPaused = false;
  if (isPaused) {
    if ((timeWhenWeCanNextUse <= 0.0) ||
       (fVar1 = UnityEngine_Time__get_time(),
       this->TimeWhenWeCanNextUse <= fVar1)) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = (fVar1 - this->LastUsedTime) /
              (this->TimeWhenWeCanNextUse - this->LastUsedTime);
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      else if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    this->_frozenNormalizedTime = fVar1;
    this->IsPaused = true;
    return;
  }
  return;
}


