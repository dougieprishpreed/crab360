// RVA 0x205f020


void MoreMountains_Tools_MMCooldown__Initialization
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  this->CurrentDurationLeft = this->ConsumptionDuration;
  (*(__this->klass->vtable)._9_ChangeState.methodPtr)
            (__this,0,(__this->klass->vtable)._9_ChangeState.method);
  this->_emptyReachedTimestamp = 0.0;
  return;
}


// RVA 0x205f070


void MoreMountains_Tools_MMCooldown__Start
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._6_Ready.methodPtr)
                    (__this,(__this->klass->vtable)._6_Ready.method);
  if (cVar1 != '\0') {
                                            (*(__this->klass->vtable)._9_ChangeState.methodPtr)
              (__this,1,(__this->klass->vtable)._9_ChangeState.method);
    return;
  }
  return;
}


// RVA 0x205f050


bool MoreMountains_Tools_MMCooldown__Ready
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  if (((this->Unlimited == false) && (this->CooldownState != 0)) &&
     ((this->CooldownState != 3 || (this->CanInterruptRefill == false)))) {
    return false;
  }
  return true;
}


// RVA 0x205f0c0


void MoreMountains_Tools_MMCooldown__Stop
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  if (this->CooldownState == 1) {
                                            (*(__this->klass->vtable)._9_ChangeState.methodPtr)
              (__this,2,(__this->klass->vtable)._9_ChangeState.method);
    return;
  }
  return;
}


// RVA 0x205f1e0


float MoreMountains_Tools_MMCooldown__get_Progress
                (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  if (this->Unlimited == false) {
    if ((this->CooldownState == 1) || (this->CooldownState == 2)) {
      return 0.0;
    }
    if (this->CooldownState == 3) {
      return this->CurrentDurationLeft / this->RefillDuration;
    }
  }
  return 1.0;
}


// RVA 0x205f0e0


void MoreMountains_Tools_MMCooldown__Update
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (this->Unlimited != false) {
    return;
  }
  iVar1 = this->CooldownState;
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 1) {
    fVar4 = this->CurrentDurationLeft;
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar4 = fVar4 - fVar5;
    this->CurrentDurationLeft = fVar4;
    if (0.0 < fVar4) {
      return;
    }
    this->CurrentDurationLeft = 0.0;
    fVar4 = UnityEngine_Time__get_time();
    this->_emptyReachedTimestamp = fVar4;
    uVar2 = 2;
  }
  else if (iVar1 == 2) {
    fVar4 = UnityEngine_Time__get_time();
    if (fVar4 - this->_emptyReachedTimestamp < this->PauseOnEmptyDuration) {
      return;
    }
    uVar2 = 3;
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    fVar4 = this->CurrentDurationLeft;
    fVar5 = this->RefillDuration;
    fVar3 = UnityEngine_Time__get_deltaTime();
    fVar4 = (fVar3 * fVar5) / this->RefillDuration + fVar4;
    this->CurrentDurationLeft = fVar4;
    if (fVar4 < this->RefillDuration) {
      return;
    }
    uVar2 = 0;
    this->CurrentDurationLeft = this->ConsumptionDuration;
  }
  (*(__this->klass->vtable)._9_ChangeState.methodPtr)
            (__this,uVar2,(__this->klass->vtable)._9_ChangeState.method);
  return;
}


// RVA 0x205f000


void MoreMountains_Tools_MMCooldown__ChangeState
               (MoreMountains_Tools_MMCooldown_o *__this,int32_t newState,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *pMVar1;
  
  pMVar1 = this->OnStateChange;
  this->CooldownState = newState;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *)0x0) {
                                            (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,newState,(pMVar1->fields).super.super.method
              );
    return;
  }
  return;
}


// RVA 0x205f1c0


void MoreMountains_Tools_MMCooldown___ctor
               (MoreMountains_Tools_MMCooldown_o *__this,MethodInfo *method)

{
  this->ConsumptionDuration = 2.0;
  this->PauseOnEmptyDuration = 1.0;
  this->RefillDuration = 1.0;
  this->CanInterruptRefill = true;
  return;
}


